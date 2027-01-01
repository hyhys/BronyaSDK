#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAIKIFFPMNH_CTOR_OFFSET UNITYSDK_OFFSET(0xD0DB8E0)
#define PAIKIFFPMNH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0DB7D0)
#define PAIKIFFPMNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0DB980)
#define PAIKIFFPMNH_MPJMGHJLHMO_OFFSET UNITYSDK_OFFSET(0xD0DB9C0)
#define PAIKIFFPMNH_ONFCJOECHHJ_OFFSET UNITYSDK_OFFSET(0xD0DBBC0)
#define PAIKIFFPMNH_JFBMIFAJICC_OFFSET UNITYSDK_OFFSET(0xD0DBEE0)
#define PAIKIFFPMNH_FCDKEMLBFJO_OFFSET UNITYSDK_OFFSET(0xD0DC090)
#define PAIKIFFPMNH_ODLECNLFPLE_OFFSET UNITYSDK_OFFSET(0xD0DC3F0)

namespace offsets {
struct PAIKIFFPMNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82353u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EFBHGNCEAEE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0DB8E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0DB7D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0DB980u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MPJMGHJLHMO = 0xD0DB9C0u;
    static constexpr ::std::uintptr_t kRva_ONFCJOECHHJ = 0xD0DBBC0u;
    static constexpr ::std::uintptr_t kRva_JFBMIFAJICC = 0xD0DBEE0u;
    static constexpr ::std::uintptr_t kRva_FCDKEMLBFJO = 0xD0DC090u;
    static constexpr ::std::uintptr_t kRva_ODLECNLFPLE = 0xD0DC3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAIKIFFPMNH_TypeDefinitionIndex = 82353u;
#pragma pack(push, 1)
class PAIKIFFPMNH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::PAIKIFFPMNH__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::PAIKIFFPMNH__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::PAIKIFFPMNH__u_u_c_u_DisplayClass8_0;
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
    ::Il2CppDictionary<::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::Il2CppList<::AJNIEDDIKOI*>*>* EFBHGNCEAEE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0DB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PAIKIFFPMNH* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0DB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PAIKIFFPMNH* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAIKIFFPMNH* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0DB980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MPJMGHJLHMO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MPJMGHJLHMO { static constexpr ::std::uintptr_t rva = 0xD0DB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJMGHJLHMO"; using Fn = Fn_MPJMGHJLHMO; };
    ::System::Void MPJMGHJLHMO(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_MPJMGHJLHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_MPJMGHJLHMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONFCJOECHHJ = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::OLLGLJCHNDI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ONFCJOECHHJ { static constexpr ::std::uintptr_t rva = 0xD0DBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFCJOECHHJ"; using Fn = Fn_ONFCJOECHHJ; };
    ::System::Void ONFCJOECHHJ(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType a1, ::OLLGLJCHNDI* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_ONFCJOECHHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::OLLGLJCHNDI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_ONFCJOECHHJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JFBMIFAJICC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::OLLGLJCHNDI*, const ::MethodInfo*);
    struct Hook_JFBMIFAJICC { static constexpr ::std::uintptr_t rva = 0xD0DBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBMIFAJICC"; using Fn = Fn_JFBMIFAJICC; };
    ::System::Void JFBMIFAJICC(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType a1, ::OLLGLJCHNDI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_JFBMIFAJICC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::OLLGLJCHNDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_JFBMIFAJICC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCDKEMLBFJO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCDKEMLBFJO { static constexpr ::std::uintptr_t rva = 0xD0DC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDKEMLBFJO"; using Fn = Fn_FCDKEMLBFJO; };
    ::System::Void FCDKEMLBFJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_FCDKEMLBFJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_FCDKEMLBFJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODLECNLFPLE = ::System::Boolean (*)(::OLLGLJCHNDI*, const ::MethodInfo*);
    struct Hook_ODLECNLFPLE { static constexpr ::std::uintptr_t rva = 0xD0DC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODLECNLFPLE"; using Fn = Fn_ODLECNLFPLE; };
    static ::System::Boolean ODLECNLFPLE(::OLLGLJCHNDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIKIFFPMNH_ODLECNLFPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OLLGLJCHNDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIKIFFPMNH_ODLECNLFPLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAIKIFFPMNH) == 0x20, "PAIKIFFPMNH size mismatch");
static_assert(offsetof(PAIKIFFPMNH, PDENFEFCAGN) == 0x10, "PAIKIFFPMNH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PAIKIFFPMNH, EFBHGNCEAEE) == 0x18, "PAIKIFFPMNH.EFBHGNCEAEE offset mismatch");
UNITYSDK_DIAG_POP
