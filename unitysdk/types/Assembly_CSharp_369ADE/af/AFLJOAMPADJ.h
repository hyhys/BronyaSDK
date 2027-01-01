#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define AFLJOAMPADJ_CTOR_OFFSET UNITYSDK_OFFSET(0xDAAF920)
#define AFLJOAMPADJ_DBCJCOGGODF_OFFSET UNITYSDK_OFFSET(0xDAB0990)
#define AFLJOAMPADJ_EGCCPPPNMLM_OFFSET UNITYSDK_OFFSET(0xDAB0B40)
#define AFLJOAMPADJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDAB0C50)

namespace offsets {
struct AFLJOAMPADJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81573u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECIKLDGMMNJ = 0x30u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x38u;
    static constexpr ::std::size_t kField_EAJHANHPIMJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAAF920u;
    static constexpr ::std::uintptr_t kRva_DBCJCOGGODF = 0xDAB0990u;
    static constexpr ::std::uintptr_t kRva_EGCCPPPNMLM = 0xDAB0B40u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDAB0C50u;
    static constexpr int kSlot_Execute = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFLJOAMPADJ_TypeDefinitionIndex = 81573u;
#pragma pack(push, 1)
class AFLJOAMPADJ : public ::DJJKNHPLHDI {
public:
    ::Il2CppList<::Il2CppObject*>* ECIKLDGMMNJ; // 0x30
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x38
    ::Il2CppList<::System::Boolean>* EAJHANHPIMJ; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAAF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFLJOAMPADJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFLJOAMPADJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBCJCOGGODF = ::System::Void (*)(void*, ::Entitas::ISystem*, ::RPG::Client::LittleGame::ComicDessert::PhaseScope, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBCJCOGGODF { static constexpr ::std::uintptr_t rva = 0xDAB0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCJCOGGODF"; using Fn = Fn_DBCJCOGGODF; };
    ::System::Void DBCJCOGGODF(::Entitas::ISystem* a1, ::RPG::Client::LittleGame::ComicDessert::PhaseScope a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFLJOAMPADJ_DBCJCOGGODF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::ISystem*, ::RPG::Client::LittleGame::ComicDessert::PhaseScope, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFLJOAMPADJ_DBCJCOGGODF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EGCCPPPNMLM = ::RPG::Client::LittleGame::ComicDessert::PhaseScope (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGCCPPPNMLM { static constexpr ::std::uintptr_t rva = 0xDAB0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGCCPPPNMLM"; using Fn = Fn_EGCCPPPNMLM; };
    static ::RPG::Client::LittleGame::ComicDessert::PhaseScope EGCCPPPNMLM(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFLJOAMPADJ_EGCCPPPNMLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::PhaseScope (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFLJOAMPADJ_EGCCPPPNMLM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDAB0C50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFLJOAMPADJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFLJOAMPADJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFLJOAMPADJ) == 0x48, "AFLJOAMPADJ size mismatch");
static_assert(offsetof(AFLJOAMPADJ, ECIKLDGMMNJ) == 0x30, "AFLJOAMPADJ.ECIKLDGMMNJ offset mismatch");
static_assert(offsetof(AFLJOAMPADJ, PDENFEFCAGN) == 0x38, "AFLJOAMPADJ.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AFLJOAMPADJ, EAJHANHPIMJ) == 0x40, "AFLJOAMPADJ.EAJHANHPIMJ offset mismatch");
UNITYSDK_DIAG_POP
