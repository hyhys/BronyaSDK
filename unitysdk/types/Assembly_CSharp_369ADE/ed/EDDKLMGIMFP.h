#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDDKLMGIMFP_CTOR_OFFSET UNITYSDK_OFFSET(0x15245010)
#define EDDKLMGIMFP_PFHOBMLNOAH_OFFSET UNITYSDK_OFFSET(0x152450A0)
#define EDDKLMGIMFP_GIIBCDHGMME_OFFSET UNITYSDK_OFFSET(0x152450E0)
#define EDDKLMGIMFP_IHOLEGDCFNO_OFFSET UNITYSDK_OFFSET(0x152451C0)
#define EDDKLMGIMFP_ELAOFPJHIDI_OFFSET UNITYSDK_OFFSET(0x152452F0)
#define EDDKLMGIMFP_OIOHHMIAKDL_OFFSET UNITYSDK_OFFSET(0x15245360)
#define EDDKLMGIMFP_GFABFPBGNPC_OFFSET UNITYSDK_OFFSET(0x15245400)
#define EDDKLMGIMFP_CJBEMKHCGPI_OFFSET UNITYSDK_OFFSET(0x152454B0)
#define EDDKLMGIMFP_PPOOGPOFFLO_OFFSET UNITYSDK_OFFSET(0x15245250)
#define EDDKLMGIMFP_GJDOHBJCLAH_OFFSET UNITYSDK_OFFSET(0x15245170)

namespace offsets {
struct EDDKLMGIMFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87525u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEHMNMIMFMP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15245010u;
    static constexpr ::std::uintptr_t kRva_PFHOBMLNOAH = 0x152450A0u;
    static constexpr ::std::uintptr_t kRva_GIIBCDHGMME = 0x152450E0u;
    static constexpr ::std::uintptr_t kRva_IHOLEGDCFNO = 0x152451C0u;
    static constexpr ::std::uintptr_t kRva_ELAOFPJHIDI = 0x152452F0u;
    static constexpr ::std::uintptr_t kRva_OIOHHMIAKDL = 0x15245360u;
    static constexpr ::std::uintptr_t kRva_GFABFPBGNPC = 0x15245400u;
    static constexpr ::std::uintptr_t kRva_CJBEMKHCGPI = 0x152454B0u;
    static constexpr ::std::uintptr_t kRva_PPOOGPOFFLO = 0x15245250u;
    static constexpr ::std::uintptr_t kRva_GJDOHBJCLAH = 0x15245170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDDKLMGIMFP_TypeDefinitionIndex = 87525u;
#pragma pack(push, 1)
class EDDKLMGIMFP : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* HEHMNMIMFMP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15245010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFHOBMLNOAH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PFHOBMLNOAH { static constexpr ::std::uintptr_t rva = 0x152450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHOBMLNOAH"; using Fn = Fn_PFHOBMLNOAH; };
    ::Il2CppObject* PFHOBMLNOAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_PFHOBMLNOAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_PFHOBMLNOAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIIBCDHGMME = ::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(void*, const ::MethodInfo*);
    struct Hook_GIIBCDHGMME { static constexpr ::std::uintptr_t rva = 0x152450E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIIBCDHGMME"; using Fn = Fn_GIIBCDHGMME; };
    ::RPG::Client::ActivityRealityShow::RealityShowMedalTier GIIBCDHGMME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_GIIBCDHGMME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_GIIBCDHGMME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHOLEGDCFNO = ::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IHOLEGDCFNO { static constexpr ::std::uintptr_t rva = 0x152451C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOLEGDCFNO"; using Fn = Fn_IHOLEGDCFNO; };
    ::RPG::Client::ActivityRealityShow::RealityShowMedalTier IHOLEGDCFNO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_IHOLEGDCFNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_IHOLEGDCFNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELAOFPJHIDI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ELAOFPJHIDI { static constexpr ::std::uintptr_t rva = 0x152452F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELAOFPJHIDI"; using Fn = Fn_ELAOFPJHIDI; };
    ::System::Boolean ELAOFPJHIDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_ELAOFPJHIDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_ELAOFPJHIDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIOHHMIAKDL = ::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIOHHMIAKDL { static constexpr ::std::uintptr_t rva = 0x15245360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIOHHMIAKDL"; using Fn = Fn_OIOHHMIAKDL; };
    ::RPG::Client::ActivityRealityShow::RealityShowMedalTier OIOHHMIAKDL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_OIOHHMIAKDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_OIOHHMIAKDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFABFPBGNPC = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFABFPBGNPC { static constexpr ::std::uintptr_t rva = 0x15245400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFABFPBGNPC"; using Fn = Fn_GFABFPBGNPC; };
    ::System::UInt32 GFABFPBGNPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_GFABFPBGNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_GFABFPBGNPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJBEMKHCGPI = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CJBEMKHCGPI { static constexpr ::std::uintptr_t rva = 0x152454B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJBEMKHCGPI"; using Fn = Fn_CJBEMKHCGPI; };
    ::System::Single CJBEMKHCGPI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_CJBEMKHCGPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_CJBEMKHCGPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPOOGPOFFLO = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPOOGPOFFLO { static constexpr ::std::uintptr_t rva = 0x15245250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPOOGPOFFLO"; using Fn = Fn_PPOOGPOFFLO; };
    ::System::Int32 PPOOGPOFFLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_PPOOGPOFFLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_PPOOGPOFFLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJDOHBJCLAH = ::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GJDOHBJCLAH { static constexpr ::std::uintptr_t rva = 0x15245170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDOHBJCLAH"; using Fn = Fn_GJDOHBJCLAH; };
    static ::RPG::Client::ActivityRealityShow::RealityShowMedalTier GJDOHBJCLAH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDKLMGIMFP_GJDOHBJCLAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowMedalTier (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDKLMGIMFP_GJDOHBJCLAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDDKLMGIMFP) == 0x18, "EDDKLMGIMFP size mismatch");
static_assert(offsetof(EDDKLMGIMFP, HEHMNMIMFMP) == 0x10, "EDDKLMGIMFP.HEHMNMIMFMP offset mismatch");
UNITYSDK_DIAG_POP
