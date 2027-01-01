#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pf/PFACHJFCILN__PreloadItemState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pf/PFACHJFCILN__PreloadType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PreloadGroupType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PreloadItemFlag.h"

#define PFACHJFCILN_CTOR_OFFSET UNITYSDK_OFFSET(0xD332F70)
#define PFACHJFCILN_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0xD332310)
#define PFACHJFCILN_ODMEKFJLKLF_OFFSET UNITYSDK_OFFSET(0xD3323C0)
#define PFACHJFCILN_EELKBMPOBGI_OFFSET UNITYSDK_OFFSET(0xD3323D0)
#define PFACHJFCILN_DJFJJFONDCD_OFFSET UNITYSDK_OFFSET(0xD3323E0)
#define PFACHJFCILN_OGBJHNNCFOK_OFFSET UNITYSDK_OFFSET(0xD3323F0)
#define PFACHJFCILN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD332500)
#define PFACHJFCILN_BBJOEEAFDCE_OFFSET UNITYSDK_OFFSET(0xD3328E0)
#define PFACHJFCILN_CLEAR_OFFSET UNITYSDK_OFFSET(0xD332BF0)
#define PFACHJFCILN_BAPFJCHNHGM_OFFSET UNITYSDK_OFFSET(0xD332C80)
#define PFACHJFCILN_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD332E10)
#define PFACHJFCILN_LFCPHOGDDFJ_OFFSET UNITYSDK_OFFSET(0xD332EF0)

namespace offsets {
struct PFACHJFCILN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62106u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNJEFFPKCFD = 0x10u;
    static constexpr ::std::size_t kField_NPENGFBHFJN = 0x18u;
    static constexpr ::std::size_t kField_DPANHIICMLD = 0x20u;
    static constexpr ::std::size_t kField_AGNDDHOLJNL = 0x28u;
    static constexpr ::std::size_t kField_AJCPOOCBNNH = 0x30u;
    static constexpr ::std::size_t kField_KGJAPOONHOD = 0x34u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x38u;
    static constexpr ::std::size_t kField_HBEDCNGOIMI = 0x3Cu;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x40u;
    static constexpr ::std::size_t kField_IJCGJAGCGMO = 0x44u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD332F70u;
    static constexpr ::std::uintptr_t kRva_EIOMMLPIAKP = 0xD332310u;
    static constexpr ::std::uintptr_t kRva_ODMEKFJLKLF = 0xD3323C0u;
    static constexpr ::std::uintptr_t kRva_EELKBMPOBGI = 0xD3323D0u;
    static constexpr ::std::uintptr_t kRva_DJFJJFONDCD = 0xD3323E0u;
    static constexpr ::std::uintptr_t kRva_OGBJHNNCFOK = 0xD3323F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD332500u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BBJOEEAFDCE = 0xD3328E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD332BF0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_BAPFJCHNHGM = 0xD332C80u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD332E10u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_LFCPHOGDDFJ = 0xD332EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFACHJFCILN_TypeDefinitionIndex = 62106u;
#pragma pack(push, 1)
class PFACHJFCILN : public ::Il2CppObject {
public:
    using PreloadItemState = ::PFACHJFCILN__PreloadItemState;
    using PreloadType = ::PFACHJFCILN__PreloadType;
    ::System::String* KNJEFFPKCFD; // 0x10
    ::Il2CppObject* NPENGFBHFJN; // 0x18
    ::System::Action* DPANHIICMLD; // 0x20
    ::System::String* AGNDDHOLJNL; // 0x28
    ::System::UInt32 AJCPOOCBNNH; // 0x30
    ::PFACHJFCILN__PreloadType KGJAPOONHOD; // 0x34
    ::RPG::GameCore::PreloadItemFlag FNPGDNFLMPC; // 0x38
    ::RPG::GameCore::PreloadGroupType HBEDCNGOIMI; // 0x3C
    ::PFACHJFCILN__PreloadItemState MEPFOEEGBEA; // 0x40
    ::PFACHJFCILN__PreloadType IJCGJAGCGMO; // 0x44
    ::System::Single MNAKIEOGPDK; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD332F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIOMMLPIAKP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EIOMMLPIAKP { static constexpr ::std::uintptr_t rva = 0xD332310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOMMLPIAKP"; using Fn = Fn_EIOMMLPIAKP; };
    ::System::String* EIOMMLPIAKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_EIOMMLPIAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_EIOMMLPIAKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODMEKFJLKLF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODMEKFJLKLF { static constexpr ::std::uintptr_t rva = 0xD3323C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMEKFJLKLF"; using Fn = Fn_ODMEKFJLKLF; };
    ::System::Boolean ODMEKFJLKLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_ODMEKFJLKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_ODMEKFJLKLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EELKBMPOBGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EELKBMPOBGI { static constexpr ::std::uintptr_t rva = 0xD3323D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EELKBMPOBGI"; using Fn = Fn_EELKBMPOBGI; };
    ::System::Boolean EELKBMPOBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_EELKBMPOBGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_EELKBMPOBGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJFJJFONDCD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DJFJJFONDCD { static constexpr ::std::uintptr_t rva = 0xD3323E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFJJFONDCD"; using Fn = Fn_DJFJJFONDCD; };
    ::System::Boolean DJFJJFONDCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_DJFJJFONDCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_DJFJJFONDCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGBJHNNCFOK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OGBJHNNCFOK { static constexpr ::std::uintptr_t rva = 0xD3323F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBJHNNCFOK"; using Fn = Fn_OGBJHNNCFOK; };
    ::System::String* OGBJHNNCFOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_OGBJHNNCFOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_OGBJHNNCFOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD332500u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BBJOEEAFDCE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BBJOEEAFDCE { static constexpr ::std::uintptr_t rva = 0xD3328E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJOEEAFDCE"; using Fn = Fn_BBJOEEAFDCE; };
    ::System::String* BBJOEEAFDCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_BBJOEEAFDCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_BBJOEEAFDCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD332BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BAPFJCHNHGM = ::System::Void (*)(void*, ::HMPBAIAPDBE*, const ::MethodInfo*);
    struct Hook_BAPFJCHNHGM { static constexpr ::std::uintptr_t rva = 0xD332C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAPFJCHNHGM"; using Fn = Fn_BAPFJCHNHGM; };
    ::System::Void BAPFJCHNHGM(::HMPBAIAPDBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_BAPFJCHNHGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMPBAIAPDBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_BAPFJCHNHGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::PFACHJFCILN*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD332E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::PFACHJFCILN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PFACHJFCILN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::PFACHJFCILN* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LFCPHOGDDFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LFCPHOGDDFJ { static constexpr ::std::uintptr_t rva = 0xD332EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCPHOGDDFJ"; using Fn = Fn_LFCPHOGDDFJ; };
    ::System::Void LFCPHOGDDFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFACHJFCILN_LFCPHOGDDFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFACHJFCILN_LFCPHOGDDFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFACHJFCILN) == 0x50, "PFACHJFCILN size mismatch");
static_assert(offsetof(PFACHJFCILN, KNJEFFPKCFD) == 0x10, "PFACHJFCILN.KNJEFFPKCFD offset mismatch");
static_assert(offsetof(PFACHJFCILN, NPENGFBHFJN) == 0x18, "PFACHJFCILN.NPENGFBHFJN offset mismatch");
static_assert(offsetof(PFACHJFCILN, DPANHIICMLD) == 0x20, "PFACHJFCILN.DPANHIICMLD offset mismatch");
static_assert(offsetof(PFACHJFCILN, AGNDDHOLJNL) == 0x28, "PFACHJFCILN.AGNDDHOLJNL offset mismatch");
static_assert(offsetof(PFACHJFCILN, AJCPOOCBNNH) == 0x30, "PFACHJFCILN.AJCPOOCBNNH offset mismatch");
static_assert(offsetof(PFACHJFCILN, KGJAPOONHOD) == 0x34, "PFACHJFCILN.KGJAPOONHOD offset mismatch");
static_assert(offsetof(PFACHJFCILN, FNPGDNFLMPC) == 0x38, "PFACHJFCILN.FNPGDNFLMPC offset mismatch");
static_assert(offsetof(PFACHJFCILN, HBEDCNGOIMI) == 0x3C, "PFACHJFCILN.HBEDCNGOIMI offset mismatch");
static_assert(offsetof(PFACHJFCILN, MEPFOEEGBEA) == 0x40, "PFACHJFCILN.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(PFACHJFCILN, IJCGJAGCGMO) == 0x44, "PFACHJFCILN.IJCGJAGCGMO offset mismatch");
static_assert(offsetof(PFACHJFCILN, MNAKIEOGPDK) == 0x48, "PFACHJFCILN.MNAKIEOGPDK offset mismatch");
UNITYSDK_DIAG_POP
