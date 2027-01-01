#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAPFHNKPJNK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA914C0)
#define AAPFHNKPJNK_CLEAR_OFFSET UNITYSDK_OFFSET(0xBA8EF30)
#define AAPFHNKPJNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA8EF70)
#define AAPFHNKPJNK_EJLOLMFGOGB_OFFSET UNITYSDK_OFFSET(0xBA8EFE0)
#define AAPFHNKPJNK_KLHOGCIONOF_OFFSET UNITYSDK_OFFSET(0xBA8F510)
#define AAPFHNKPJNK_FEBECPHGDEE_OFFSET UNITYSDK_OFFSET(0xBA8FB00)
#define AAPFHNKPJNK_LMMEJOMMIMP_OFFSET UNITYSDK_OFFSET(0xBA900F0)
#define AAPFHNKPJNK_IDCJFFCLMKE_OFFSET UNITYSDK_OFFSET(0xBA906C0)
#define AAPFHNKPJNK_BFDNAIAJMDD_OFFSET UNITYSDK_OFFSET(0xBA90860)
#define AAPFHNKPJNK_DMAFCKFLLEJ_OFFSET UNITYSDK_OFFSET(0xBA90E30)
#define AAPFHNKPJNK_JKLLAFHLJEI_OFFSET UNITYSDK_OFFSET(0xBA911F0)
#define AAPFHNKPJNK_LJEKFKPJFEJ_OFFSET UNITYSDK_OFFSET(0xBA912D0)

namespace offsets {
struct AAPFHNKPJNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70661u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA914C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBA8EF30u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA8EF70u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_EJLOLMFGOGB = 0xBA8EFE0u;
    static constexpr int kSlot_EJLOLMFGOGB = 4;
    static constexpr ::std::uintptr_t kRva_KLHOGCIONOF = 0xBA8F510u;
    static constexpr ::std::uintptr_t kRva_FEBECPHGDEE = 0xBA8FB00u;
    static constexpr ::std::uintptr_t kRva_LMMEJOMMIMP = 0xBA900F0u;
    static constexpr ::std::uintptr_t kRva_IDCJFFCLMKE = 0xBA906C0u;
    static constexpr ::std::uintptr_t kRva_BFDNAIAJMDD = 0xBA90860u;
    static constexpr ::std::uintptr_t kRva_DMAFCKFLLEJ = 0xBA90E30u;
    static constexpr ::std::uintptr_t kRva_JKLLAFHLJEI = 0xBA911F0u;
    static constexpr ::std::uintptr_t kRva_LJEKFKPJFEJ = 0xBA912D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAPFHNKPJNK_TypeDefinitionIndex = 70661u;
#pragma pack(push, 1)
class AAPFHNKPJNK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA914C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBA8EF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA8EF70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EJLOLMFGOGB = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_EJLOLMFGOGB { static constexpr ::std::uintptr_t rva = 0xBA8EFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJLOLMFGOGB"; using Fn = Fn_EJLOLMFGOGB; };
    ::System::Int32 EJLOLMFGOGB(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_EJLOLMFGOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_EJLOLMFGOGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EJLOLMFGOGB(::RPG::Client::IRogueTournBuildRefDataItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KLHOGCIONOF = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KLHOGCIONOF { static constexpr ::std::uintptr_t rva = 0xBA8F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLHOGCIONOF"; using Fn = Fn_KLHOGCIONOF; };
    ::System::Int32 KLHOGCIONOF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_KLHOGCIONOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_KLHOGCIONOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEBECPHGDEE = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEBECPHGDEE { static constexpr ::std::uintptr_t rva = 0xBA8FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEBECPHGDEE"; using Fn = Fn_FEBECPHGDEE; };
    ::System::Int32 FEBECPHGDEE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_FEBECPHGDEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_FEBECPHGDEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMMEJOMMIMP = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMMEJOMMIMP { static constexpr ::std::uintptr_t rva = 0xBA900F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMMEJOMMIMP"; using Fn = Fn_LMMEJOMMIMP; };
    ::System::Int32 LMMEJOMMIMP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_LMMEJOMMIMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_LMMEJOMMIMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDCJFFCLMKE = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*);
    struct Hook_IDCJFFCLMKE { static constexpr ::std::uintptr_t rva = 0xBA906C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCJFFCLMKE"; using Fn = Fn_IDCJFFCLMKE; };
    ::System::Int32 IDCJFFCLMKE(::RPG::Client::RogueTournBuildRefTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_IDCJFFCLMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_IDCJFFCLMKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFDNAIAJMDD = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BFDNAIAJMDD { static constexpr ::std::uintptr_t rva = 0xBA90860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFDNAIAJMDD"; using Fn = Fn_BFDNAIAJMDD; };
    ::System::Int32 BFDNAIAJMDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_BFDNAIAJMDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_BFDNAIAJMDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMAFCKFLLEJ = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*);
    struct Hook_DMAFCKFLLEJ { static constexpr ::std::uintptr_t rva = 0xBA90E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAFCKFLLEJ"; using Fn = Fn_DMAFCKFLLEJ; };
    ::System::Int32 DMAFCKFLLEJ(::RPG::Client::IRogueTournBuildRefTeamMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_DMAFCKFLLEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_DMAFCKFLLEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKLLAFHLJEI = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournBuildRefTeamAvatarMemberData*, const ::MethodInfo*);
    struct Hook_JKLLAFHLJEI { static constexpr ::std::uintptr_t rva = 0xBA911F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLLAFHLJEI"; using Fn = Fn_JKLLAFHLJEI; };
    ::System::Int32 JKLLAFHLJEI(::RPG::Client::RogueTournBuildRefTeamAvatarMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_JKLLAFHLJEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournBuildRefTeamAvatarMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_JKLLAFHLJEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJEKFKPJFEJ = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournBuildRefTeamPathMemberData*, const ::MethodInfo*);
    struct Hook_LJEKFKPJFEJ { static constexpr ::std::uintptr_t rva = 0xBA912D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJEKFKPJFEJ"; using Fn = Fn_LJEKFKPJFEJ; };
    ::System::Int32 LJEKFKPJFEJ(::RPG::Client::RogueTournBuildRefTeamPathMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPFHNKPJNK_LJEKFKPJFEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournBuildRefTeamPathMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPFHNKPJNK_LJEKFKPJFEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAPFHNKPJNK) == 0x10, "AAPFHNKPJNK size mismatch");
UNITYSDK_DIAG_POP
