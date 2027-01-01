#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/cn/CNLEEFGEKFB.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ci/CIAENAKKAAP.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JJGBKDLGDFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6C4B60)
#define JJGBKDLGDFN_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x1E6C4890)
#define JJGBKDLGDFN_BOBEJIOLMJL_OFFSET UNITYSDK_OFFSET(0x1E6C4900)
#define JJGBKDLGDFN_NBNKMIMDLJB_OFFSET UNITYSDK_OFFSET(0x1E6C4950)
#define JJGBKDLGDFN_PMMNBAJPPKG_OFFSET UNITYSDK_OFFSET(0x1E6C49A0)
#define JJGBKDLGDFN_CACOCMJHJIB_OFFSET UNITYSDK_OFFSET(0x1E6C4B10)

namespace offsets {
struct JJGBKDLGDFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38834u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLLDCIBKMJI = 0x10u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x30u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x34u;
    static constexpr ::std::size_t kField_OOFOCLJKNCM = 0x38u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x3Cu;
    static constexpr ::std::size_t kField_PBLDEABLGHP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6C4B60u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x1E6C4890u;
    static constexpr ::std::uintptr_t kRva_BOBEJIOLMJL = 0x1E6C4900u;
    static constexpr ::std::uintptr_t kRva_NBNKMIMDLJB = 0x1E6C4950u;
    static constexpr ::std::uintptr_t kRva_PMMNBAJPPKG = 0x1E6C49A0u;
    static constexpr ::std::uintptr_t kRva_CACOCMJHJIB = 0x1E6C4B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJGBKDLGDFN_TypeDefinitionIndex = 38834u;
#pragma pack(push, 1)
class JJGBKDLGDFN : public ::Il2CppObject {
public:
    ::CIAENAKKAAP NLLDCIBKMJI; // 0x10
    ::System::Int32 EBJKJAGJGPK; // 0x30
    ::System::Int32 HBAMPJPOOLM; // 0x34
    ::System::Int32 OOFOCLJKNCM; // 0x38
    ::System::Boolean MOKNCFJICIC; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::CNLEEFGEKFB PBLDEABLGHP; // 0x40
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6C4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGBKDLGDFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGBKDLGDFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x1E6C4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::RPG::MVector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGBKDLGDFN_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGBKDLGDFN_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BOBEJIOLMJL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BOBEJIOLMJL { static constexpr ::std::uintptr_t rva = 0x1E6C4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBEJIOLMJL"; using Fn = Fn_BOBEJIOLMJL; };
    ::System::Int32 BOBEJIOLMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGBKDLGDFN_BOBEJIOLMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGBKDLGDFN_BOBEJIOLMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBNKMIMDLJB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NBNKMIMDLJB { static constexpr ::std::uintptr_t rva = 0x1E6C4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNKMIMDLJB"; using Fn = Fn_NBNKMIMDLJB; };
    ::System::Int32 NBNKMIMDLJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGBKDLGDFN_NBNKMIMDLJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGBKDLGDFN_NBNKMIMDLJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMNBAJPPKG = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PMMNBAJPPKG { static constexpr ::std::uintptr_t rva = 0x1E6C49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMNBAJPPKG"; using Fn = Fn_PMMNBAJPPKG; };
    ::RPG::MVector3 PMMNBAJPPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGBKDLGDFN_PMMNBAJPPKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGBKDLGDFN_PMMNBAJPPKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CACOCMJHJIB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CACOCMJHJIB { static constexpr ::std::uintptr_t rva = 0x1E6C4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CACOCMJHJIB"; using Fn = Fn_CACOCMJHJIB; };
    ::System::Single CACOCMJHJIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGBKDLGDFN_CACOCMJHJIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGBKDLGDFN_CACOCMJHJIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJGBKDLGDFN) == 0x58, "JJGBKDLGDFN size mismatch");
static_assert(offsetof(JJGBKDLGDFN, NLLDCIBKMJI) == 0x10, "JJGBKDLGDFN.NLLDCIBKMJI offset mismatch");
static_assert(offsetof(JJGBKDLGDFN, EBJKJAGJGPK) == 0x30, "JJGBKDLGDFN.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(JJGBKDLGDFN, HBAMPJPOOLM) == 0x34, "JJGBKDLGDFN.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(JJGBKDLGDFN, OOFOCLJKNCM) == 0x38, "JJGBKDLGDFN.OOFOCLJKNCM offset mismatch");
static_assert(offsetof(JJGBKDLGDFN, MOKNCFJICIC) == 0x3C, "JJGBKDLGDFN.MOKNCFJICIC offset mismatch");
static_assert(offsetof(JJGBKDLGDFN, PBLDEABLGHP) == 0x40, "JJGBKDLGDFN.PBLDEABLGHP offset mismatch");
UNITYSDK_DIAG_POP
