#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGLMFCFKJGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A2060)
#define OGLMFCFKJGI_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9A1F30)
#define OGLMFCFKJGI_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E9A1F90)
#define OGLMFCFKJGI_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E9A2020)

namespace offsets {
struct OGLMFCFKJGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44962u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHMGJGKEPJE = 0x10u;
    static constexpr ::std::size_t kField_GKLHMOLJJDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A2060u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9A1F30u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E9A1F90u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E9A2020u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGLMFCFKJGI_TypeDefinitionIndex = 44962u;
#pragma pack(push, 1)
class OGLMFCFKJGI : public ::Il2CppObject {
public:
    ::Il2CppObject* DHMGJGKEPJE; // 0x10
    ::System::Boolean GKLHMOLJJDJ; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLMFCFKJGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLMFCFKJGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9A1F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLMFCFKJGI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLMFCFKJGI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E9A1F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLMFCFKJGI_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLMFCFKJGI_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E9A2020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLMFCFKJGI_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLMFCFKJGI_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGLMFCFKJGI) == 0x20, "OGLMFCFKJGI size mismatch");
static_assert(offsetof(OGLMFCFKJGI, DHMGJGKEPJE) == 0x10, "OGLMFCFKJGI.DHMGJGKEPJE offset mismatch");
static_assert(offsetof(OGLMFCFKJGI, GKLHMOLJJDJ) == 0x18, "OGLMFCFKJGI.GKLHMOLJJDJ offset mismatch");
UNITYSDK_DIAG_POP
