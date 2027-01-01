#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMPICAPOOFD.h"

#define FJDAIGNBAMP_CTOR_OFFSET UNITYSDK_OFFSET(0x17216C50)
#define FJDAIGNBAMP_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x17216C60)
#define FJDAIGNBAMP_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x17216DC0)
#define FJDAIGNBAMP_HMLAIMFHKLI_OFFSET UNITYSDK_OFFSET(0x17216ED0)
#define FJDAIGNBAMP_KCNDJOIPEFE_OFFSET UNITYSDK_OFFSET(0x17217090)

namespace offsets {
struct FJDAIGNBAMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66677u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCPBNJGFPEA = 0x18u;
    static constexpr ::std::size_t kField_NJGMENOFECG = 0x20u;
    static constexpr ::std::size_t kField_FAJFHDCOEGE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17216C50u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x17216C60u;
    static constexpr int kSlot_CLJEBKODGHK = 6;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0x17216DC0u;
    static constexpr int kSlot_AHEEAFKFALM = 7;
    static constexpr ::std::uintptr_t kRva_HMLAIMFHKLI = 0x17216ED0u;
    static constexpr ::std::uintptr_t kRva_KCNDJOIPEFE = 0x17217090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJDAIGNBAMP_TypeDefinitionIndex = 66677u;
#pragma pack(push, 1)
class FJDAIGNBAMP : public ::BMPICAPOOFD {
public:
    ::RPG::Client::UIController* BCPBNJGFPEA; // 0x18
    ::RPG::Client::UIController* NJGMENOFECG; // 0x20
    ::RPG::Client::UIController* FAJFHDCOEGE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFKKIMABHJD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17216C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFKKIMABHJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJDAIGNBAMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFKKIMABHJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJDAIGNBAMP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x17216C60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJDAIGNBAMP_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJDAIGNBAMP_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::FateGameStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0x17216DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJDAIGNBAMP_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJDAIGNBAMP_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::FateGameStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HMLAIMFHKLI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMLAIMFHKLI { static constexpr ::std::uintptr_t rva = 0x17216ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMLAIMFHKLI"; using Fn = Fn_HMLAIMFHKLI; };
    ::System::Void HMLAIMFHKLI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJDAIGNBAMP_HMLAIMFHKLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJDAIGNBAMP_HMLAIMFHKLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCNDJOIPEFE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCNDJOIPEFE { static constexpr ::std::uintptr_t rva = 0x17217090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNDJOIPEFE"; using Fn = Fn_KCNDJOIPEFE; };
    ::System::Void KCNDJOIPEFE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJDAIGNBAMP_KCNDJOIPEFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJDAIGNBAMP_KCNDJOIPEFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJDAIGNBAMP) == 0x30, "FJDAIGNBAMP size mismatch");
static_assert(offsetof(FJDAIGNBAMP, BCPBNJGFPEA) == 0x18, "FJDAIGNBAMP.BCPBNJGFPEA offset mismatch");
static_assert(offsetof(FJDAIGNBAMP, NJGMENOFECG) == 0x20, "FJDAIGNBAMP.NJGMENOFECG offset mismatch");
static_assert(offsetof(FJDAIGNBAMP, FAJFHDCOEGE) == 0x28, "FJDAIGNBAMP.FAJFHDCOEGE offset mismatch");
UNITYSDK_DIAG_POP
