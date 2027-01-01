#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJAHNCFBJAM_CTOR_OFFSET UNITYSDK_OFFSET(0x10A088D0)
#define DJAHNCFBJAM_EFCAONABEBI_OFFSET UNITYSDK_OFFSET(0x10A08800)
#define DJAHNCFBJAM_FGHLIEAKHMD_OFFSET UNITYSDK_OFFSET(0x10A08810)
#define DJAHNCFBJAM_NDLNCMOLIAL_OFFSET UNITYSDK_OFFSET(0x10A08820)
#define DJAHNCFBJAM_DFIIINGOHAA_OFFSET UNITYSDK_OFFSET(0x10A08870)
#define DJAHNCFBJAM_JCJLAKIDJGK_OFFSET UNITYSDK_OFFSET(0x10A08880)
#define DJAHNCFBJAM_LCPPOCKPGAL_OFFSET UNITYSDK_OFFSET(0x10A08890)
#define DJAHNCFBJAM_BIMEICLGAJF_OFFSET UNITYSDK_OFFSET(0x10A088A0)
#define DJAHNCFBJAM_NHPBMMFNNCK_OFFSET UNITYSDK_OFFSET(0x10A088B0)
#define DJAHNCFBJAM_CEFAFFKOMNE_OFFSET UNITYSDK_OFFSET(0x10A088C0)

namespace offsets {
struct DJAHNCFBJAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59451u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10A088D0u;
    static constexpr ::std::uintptr_t kRva_EFCAONABEBI = 0x10A08800u;
    static constexpr int kSlot_EFCAONABEBI = 4;
    static constexpr ::std::uintptr_t kRva_FGHLIEAKHMD = 0x10A08810u;
    static constexpr int kSlot_FGHLIEAKHMD = 5;
    static constexpr ::std::uintptr_t kRva_NDLNCMOLIAL = 0x10A08820u;
    static constexpr int kSlot_NDLNCMOLIAL = 6;
    static constexpr ::std::uintptr_t kRva_DFIIINGOHAA = 0x10A08870u;
    static constexpr int kSlot_DFIIINGOHAA = 7;
    static constexpr ::std::uintptr_t kRva_JCJLAKIDJGK = 0x10A08880u;
    static constexpr int kSlot_JCJLAKIDJGK = 8;
    static constexpr ::std::uintptr_t kRva_LCPPOCKPGAL = 0x10A08890u;
    static constexpr int kSlot_LCPPOCKPGAL = 9;
    static constexpr ::std::uintptr_t kRva_BIMEICLGAJF = 0x10A088A0u;
    static constexpr int kSlot_BIMEICLGAJF = 10;
    static constexpr ::std::uintptr_t kRva_NHPBMMFNNCK = 0x10A088B0u;
    static constexpr int kSlot_NHPBMMFNNCK = 11;
    static constexpr ::std::uintptr_t kRva_CEFAFFKOMNE = 0x10A088C0u;
    static constexpr int kSlot_CEFAFFKOMNE = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJAHNCFBJAM_TypeDefinitionIndex = 59451u;
#pragma pack(push, 1)
class DJAHNCFBJAM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10A088D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFCAONABEBI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EFCAONABEBI { static constexpr ::std::uintptr_t rva = 0x10A08800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EFCAONABEBI"; using Fn = Fn_EFCAONABEBI; };
    ::System::Single EFCAONABEBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_EFCAONABEBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_EFCAONABEBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_EFCAONABEBI() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FGHLIEAKHMD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FGHLIEAKHMD { static constexpr ::std::uintptr_t rva = 0x10A08810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FGHLIEAKHMD"; using Fn = Fn_FGHLIEAKHMD; };
    ::System::Single FGHLIEAKHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_FGHLIEAKHMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_FGHLIEAKHMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_FGHLIEAKHMD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NDLNCMOLIAL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NDLNCMOLIAL { static constexpr ::std::uintptr_t rva = 0x10A08820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NDLNCMOLIAL"; using Fn = Fn_NDLNCMOLIAL; };
    ::System::Single NDLNCMOLIAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_NDLNCMOLIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_NDLNCMOLIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_NDLNCMOLIAL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DFIIINGOHAA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DFIIINGOHAA { static constexpr ::std::uintptr_t rva = 0x10A08870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DFIIINGOHAA"; using Fn = Fn_DFIIINGOHAA; };
    ::System::Single DFIIINGOHAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_DFIIINGOHAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_DFIIINGOHAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DFIIINGOHAA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JCJLAKIDJGK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JCJLAKIDJGK { static constexpr ::std::uintptr_t rva = 0x10A08880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JCJLAKIDJGK"; using Fn = Fn_JCJLAKIDJGK; };
    ::System::Single JCJLAKIDJGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_JCJLAKIDJGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_JCJLAKIDJGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JCJLAKIDJGK() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LCPPOCKPGAL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LCPPOCKPGAL { static constexpr ::std::uintptr_t rva = 0x10A08890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LCPPOCKPGAL"; using Fn = Fn_LCPPOCKPGAL; };
    ::System::Single LCPPOCKPGAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_LCPPOCKPGAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_LCPPOCKPGAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LCPPOCKPGAL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BIMEICLGAJF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BIMEICLGAJF { static constexpr ::std::uintptr_t rva = 0x10A088A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BIMEICLGAJF"; using Fn = Fn_BIMEICLGAJF; };
    ::System::Single BIMEICLGAJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_BIMEICLGAJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_BIMEICLGAJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_BIMEICLGAJF() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHPBMMFNNCK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHPBMMFNNCK { static constexpr ::std::uintptr_t rva = 0x10A088B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NHPBMMFNNCK"; using Fn = Fn_NHPBMMFNNCK; };
    ::System::Single NHPBMMFNNCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_NHPBMMFNNCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_NHPBMMFNNCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_NHPBMMFNNCK() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CEFAFFKOMNE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CEFAFFKOMNE { static constexpr ::std::uintptr_t rva = 0x10A088C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CEFAFFKOMNE"; using Fn = Fn_CEFAFFKOMNE; };
    ::System::Single CEFAFFKOMNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAHNCFBJAM_CEFAFFKOMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAHNCFBJAM_CEFAFFKOMNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_CEFAFFKOMNE() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJAHNCFBJAM) == 0x10, "DJAHNCFBJAM size mismatch");
UNITYSDK_DIAG_POP
