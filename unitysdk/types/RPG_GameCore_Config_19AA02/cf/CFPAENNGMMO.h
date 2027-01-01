#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NumOperationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtModifierPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define CFPAENNGMMO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC2BBB0)
#define CFPAENNGMMO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC2BB00)
#define CFPAENNGMMO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC2BC40)
#define CFPAENNGMMO_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FC2BF60)

namespace offsets {
struct CFPAENNGMMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25309u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAAJDHDLEHI = 0x18u;
    static constexpr ::std::size_t kField_PBLCIKOCKPB = 0x20u;
    static constexpr ::std::size_t kField_OLPAJJAEEHH = 0x28u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x30u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x38u;
    static constexpr ::std::size_t kField_PLPPPCEPBDO = 0x40u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x44u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC2BBB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC2BB00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC2BC40u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FC2BF60u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPAENNGMMO_TypeDefinitionIndex = 25309u;
#pragma pack(push, 1)
class CFPAENNGMMO : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* CAAJDHDLEHI; // 0x18
    ::RPG::GameCore::DynamicFloat* PBLCIKOCKPB; // 0x20
    ::RPG::GameCore::TargetEvaluator* OLPAJJAEEHH; // 0x28
    ::System::String* FHLJGDGMMHK; // 0x30
    ::RPG::GameCore::DynamicString* IFNAGLOMHBK; // 0x38
    ::RPG::GameCore::NumOperationType PLPPPCEPBDO; // 0x40
    ::RPG::GameCore::RtModifierPropertyType FODBMMCKAEN; // 0x44
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC2BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPAENNGMMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPAENNGMMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CFPAENNGMMO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC2BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CFPAENNGMMO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPAENNGMMO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CFPAENNGMMO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPAENNGMMO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CFPAENNGMMO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC2BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CFPAENNGMMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPAENNGMMO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CFPAENNGMMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPAENNGMMO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FC2BF60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPAENNGMMO_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPAENNGMMO_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPAENNGMMO) == 0x50, "CFPAENNGMMO size mismatch");
static_assert(offsetof(CFPAENNGMMO, CAAJDHDLEHI) == 0x18, "CFPAENNGMMO.CAAJDHDLEHI offset mismatch");
static_assert(offsetof(CFPAENNGMMO, PBLCIKOCKPB) == 0x20, "CFPAENNGMMO.PBLCIKOCKPB offset mismatch");
static_assert(offsetof(CFPAENNGMMO, OLPAJJAEEHH) == 0x28, "CFPAENNGMMO.OLPAJJAEEHH offset mismatch");
static_assert(offsetof(CFPAENNGMMO, FHLJGDGMMHK) == 0x30, "CFPAENNGMMO.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(CFPAENNGMMO, IFNAGLOMHBK) == 0x38, "CFPAENNGMMO.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(CFPAENNGMMO, PLPPPCEPBDO) == 0x40, "CFPAENNGMMO.PLPPPCEPBDO offset mismatch");
static_assert(offsetof(CFPAENNGMMO, FODBMMCKAEN) == 0x44, "CFPAENNGMMO.FODBMMCKAEN offset mismatch");
static_assert(offsetof(CFPAENNGMMO, AMEKHLANFKP) == 0x48, "CFPAENNGMMO.AMEKHLANFKP offset mismatch");
UNITYSDK_DIAG_POP
