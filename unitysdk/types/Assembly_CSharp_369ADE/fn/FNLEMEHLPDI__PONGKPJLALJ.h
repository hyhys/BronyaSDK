#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNLEMEHLPDI_PONGKPJLALJ_CTOR_OFFSET UNITYSDK_OFFSET(0x172E9940)
#define FNLEMEHLPDI_PONGKPJLALJ_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x172EA230)
#define FNLEMEHLPDI_PONGKPJLALJ_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x172EA270)
#define FNLEMEHLPDI_PONGKPJLALJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172E9AA0)

namespace offsets {
struct FNLEMEHLPDI__PONGKPJLALJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59850u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCONLBKIGHD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E9940u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x172EA230u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0x172EA270u;
    static constexpr int kSlot_OPCKNBHNBOA = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172E9AA0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNLEMEHLPDI__PONGKPJLALJ_TypeDefinitionIndex = 59850u;
#pragma pack(push, 1)
class FNLEMEHLPDI__PONGKPJLALJ : public ::Il2CppObject {
public:
    ::FNLEMEHLPDI* KCONLBKIGHD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNLEMEHLPDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNLEMEHLPDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLEMEHLPDI_PONGKPJLALJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNLEMEHLPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLEMEHLPDI_PONGKPJLALJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x172EA230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLEMEHLPDI_PONGKPJLALJ_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLEMEHLPDI_PONGKPJLALJ_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0x172EA270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLEMEHLPDI_PONGKPJLALJ_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLEMEHLPDI_PONGKPJLALJ_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172E9AA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLEMEHLPDI_PONGKPJLALJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLEMEHLPDI_PONGKPJLALJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNLEMEHLPDI__PONGKPJLALJ) == 0x18, "FNLEMEHLPDI__PONGKPJLALJ size mismatch");
static_assert(offsetof(FNLEMEHLPDI__PONGKPJLALJ, KCONLBKIGHD) == 0x10, "FNLEMEHLPDI__PONGKPJLALJ.KCONLBKIGHD offset mismatch");
UNITYSDK_DIAG_POP
