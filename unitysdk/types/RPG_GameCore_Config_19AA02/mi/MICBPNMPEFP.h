#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define MICBPNMPEFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F257940)
#define MICBPNMPEFP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2578E0)
#define MICBPNMPEFP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F257980)
#define MICBPNMPEFP_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1F257BD0)

namespace offsets {
struct MICBPNMPEFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25264u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKMCENPANNO = 0x18u;
    static constexpr ::std::size_t kField_AAHOJJJPFLD = 0x20u;
    static constexpr ::std::size_t kField_PMJKDMDOEDE = 0x28u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x30u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F257940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2578E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F257980u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1F257BD0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MICBPNMPEFP_TypeDefinitionIndex = 25264u;
#pragma pack(push, 1)
class MICBPNMPEFP : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::RPG::GameCore::TargetEvaluator* MKMCENPANNO; // 0x18
    ::RPG::GameCore::TargetEvaluator* AAHOJJJPFLD; // 0x20
    ::RPG::GameCore::DynamicFloat* PMJKDMDOEDE; // 0x28
    ::System::String* FHLJGDGMMHK; // 0x30
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F257940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICBPNMPEFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICBPNMPEFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MICBPNMPEFP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2578E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MICBPNMPEFP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICBPNMPEFP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MICBPNMPEFP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICBPNMPEFP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MICBPNMPEFP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F257980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MICBPNMPEFP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICBPNMPEFP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MICBPNMPEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICBPNMPEFP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1F257BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICBPNMPEFP_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICBPNMPEFP_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MICBPNMPEFP) == 0x40, "MICBPNMPEFP size mismatch");
static_assert(offsetof(MICBPNMPEFP, MKMCENPANNO) == 0x18, "MICBPNMPEFP.MKMCENPANNO offset mismatch");
static_assert(offsetof(MICBPNMPEFP, AAHOJJJPFLD) == 0x20, "MICBPNMPEFP.AAHOJJJPFLD offset mismatch");
static_assert(offsetof(MICBPNMPEFP, PMJKDMDOEDE) == 0x28, "MICBPNMPEFP.PMJKDMDOEDE offset mismatch");
static_assert(offsetof(MICBPNMPEFP, FHLJGDGMMHK) == 0x30, "MICBPNMPEFP.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(MICBPNMPEFP, AMEKHLANFKP) == 0x38, "MICBPNMPEFP.AMEKHLANFKP offset mismatch");
UNITYSDK_DIAG_POP
