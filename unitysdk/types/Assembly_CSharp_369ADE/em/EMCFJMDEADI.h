#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMGOELLIPFJ.h"

#define EMCFJMDEADI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F40430)
#define EMCFJMDEADI_EFKOLLGOGHK_OFFSET UNITYSDK_OFFSET(0x16F40560)
#define EMCFJMDEADI_LIINNDDMCHE_OFFSET UNITYSDK_OFFSET(0x16F40790)
#define EMCFJMDEADI_CIBDNHNLFFL_OFFSET UNITYSDK_OFFSET(0x16F40950)

namespace offsets {
struct EMCFJMDEADI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82698u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIPCHKGEHPO = 0x10u;
    static constexpr ::std::size_t kField_FHIACCBHDBH = 0x18u;
    static constexpr ::std::size_t kField_ENPPALDGBAC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F40430u;
    static constexpr ::std::uintptr_t kRva_EFKOLLGOGHK = 0x16F40560u;
    static constexpr ::std::uintptr_t kRva_LIINNDDMCHE = 0x16F40790u;
    static constexpr ::std::uintptr_t kRva_CIBDNHNLFFL = 0x16F40950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMCFJMDEADI_TypeDefinitionIndex = 82698u;
#pragma pack(push, 1)
class EMCFJMDEADI : public ::Il2CppObject {
public:
    ::BEAIEJEMBNL* DIPCHKGEHPO; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::FMGOELLIPFJ>*>* FHIACCBHDBH; // 0x18
    ::Il2CppList<::System::Int32>* ENPPALDGBAC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEAIEJEMBNL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F40430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEAIEJEMBNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCFJMDEADI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEAIEJEMBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCFJMDEADI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFKOLLGOGHK = ::System::Void (*)(void*, ::System::Int32, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_EFKOLLGOGHK { static constexpr ::std::uintptr_t rva = 0x16F40560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKOLLGOGHK"; using Fn = Fn_EFKOLLGOGHK; };
    ::System::Void EFKOLLGOGHK(::System::Int32 a1, ::FMGOELLIPFJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCFJMDEADI_EFKOLLGOGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCFJMDEADI_EFKOLLGOGHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIINNDDMCHE = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LIINNDDMCHE { static constexpr ::std::uintptr_t rva = 0x16F40790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIINNDDMCHE"; using Fn = Fn_LIINNDDMCHE; };
    ::System::Boolean LIINNDDMCHE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCFJMDEADI_LIINNDDMCHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCFJMDEADI_LIINNDDMCHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIBDNHNLFFL = ::System::Void (*)(void*, ::BPLOHGHJBDF*, const ::MethodInfo*);
    struct Hook_CIBDNHNLFFL { static constexpr ::std::uintptr_t rva = 0x16F40950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBDNHNLFFL"; using Fn = Fn_CIBDNHNLFFL; };
    ::System::Void CIBDNHNLFFL(::BPLOHGHJBDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCFJMDEADI_CIBDNHNLFFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPLOHGHJBDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCFJMDEADI_CIBDNHNLFFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMCFJMDEADI) == 0x28, "EMCFJMDEADI size mismatch");
static_assert(offsetof(EMCFJMDEADI, DIPCHKGEHPO) == 0x10, "EMCFJMDEADI.DIPCHKGEHPO offset mismatch");
static_assert(offsetof(EMCFJMDEADI, FHIACCBHDBH) == 0x18, "EMCFJMDEADI.FHIACCBHDBH offset mismatch");
static_assert(offsetof(EMCFJMDEADI, ENPPALDGBAC) == 0x20, "EMCFJMDEADI.ENPPALDGBAC offset mismatch");
UNITYSDK_DIAG_POP
