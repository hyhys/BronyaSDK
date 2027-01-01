#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEGNFCCGONN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96A220)
#define NEGNFCCGONN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E96A080)
#define NEGNFCCGONN_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E96A100)
#define NEGNFCCGONN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E96A1E0)

namespace offsets {
struct NEGNFCCGONN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45139u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFBAAMFMIJE = 0x10u;
    static constexpr ::std::size_t kField_JDBNDOAKIDC = 0x18u;
    static constexpr ::std::size_t kField_DHGJDNMJBMF = 0x20u;
    static constexpr ::std::size_t kField_IPKICAFDKEP = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E96A220u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E96A080u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E96A100u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E96A1E0u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEGNFCCGONN_TypeDefinitionIndex = 45139u;
#pragma pack(push, 1)
class NEGNFCCGONN : public ::Il2CppObject {
public:
    ::Il2CppObject* CFBAAMFMIJE; // 0x10
    ::Il2CppObject* JDBNDOAKIDC; // 0x18
    ::System::Boolean DHGJDNMJBMF; // 0x20
    ::System::Boolean IPKICAFDKEP; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E96A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNFCCGONN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNFCCGONN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E96A080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNFCCGONN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNFCCGONN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E96A100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNFCCGONN_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNFCCGONN_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E96A1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNFCCGONN_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNFCCGONN_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEGNFCCGONN) == 0x28, "NEGNFCCGONN size mismatch");
static_assert(offsetof(NEGNFCCGONN, CFBAAMFMIJE) == 0x10, "NEGNFCCGONN.CFBAAMFMIJE offset mismatch");
static_assert(offsetof(NEGNFCCGONN, JDBNDOAKIDC) == 0x18, "NEGNFCCGONN.JDBNDOAKIDC offset mismatch");
static_assert(offsetof(NEGNFCCGONN, DHGJDNMJBMF) == 0x20, "NEGNFCCGONN.DHGJDNMJBMF offset mismatch");
static_assert(offsetof(NEGNFCCGONN, IPKICAFDKEP) == 0x21, "NEGNFCCGONN.IPKICAFDKEP offset mismatch");
UNITYSDK_DIAG_POP
