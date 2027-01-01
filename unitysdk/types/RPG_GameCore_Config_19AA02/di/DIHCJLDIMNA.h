#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cm/CMABCOBMACM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define DIHCJLDIMNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED6CB50)
#define DIHCJLDIMNA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED6CB20)
#define DIHCJLDIMNA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED6CB60)
#define DIHCJLDIMNA_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1ED6CD10)

namespace offsets {
struct DIHCJLDIMNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23853u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x18u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x20u;
    static constexpr ::std::size_t kField_PICEOEEKCIN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED6CB50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED6CB20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED6CB60u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1ED6CD10u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIHCJLDIMNA_TypeDefinitionIndex = 23853u;
#pragma pack(push, 1)
class DIHCJLDIMNA : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::System::String* FHLJGDGMMHK; // 0x18
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x20
    ::CMABCOBMACM PICEOEEKCIN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED6CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHCJLDIMNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHCJLDIMNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DIHCJLDIMNA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED6CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DIHCJLDIMNA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHCJLDIMNA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DIHCJLDIMNA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHCJLDIMNA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DIHCJLDIMNA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED6CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DIHCJLDIMNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHCJLDIMNA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DIHCJLDIMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHCJLDIMNA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1ED6CD10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHCJLDIMNA_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHCJLDIMNA_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIHCJLDIMNA) == 0x28, "DIHCJLDIMNA size mismatch");
static_assert(offsetof(DIHCJLDIMNA, FHLJGDGMMHK) == 0x18, "DIHCJLDIMNA.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(DIHCJLDIMNA, AMEKHLANFKP) == 0x20, "DIHCJLDIMNA.AMEKHLANFKP offset mismatch");
static_assert(offsetof(DIHCJLDIMNA, PICEOEEKCIN) == 0x24, "DIHCJLDIMNA.PICEOEEKCIN offset mismatch");
UNITYSDK_DIAG_POP
