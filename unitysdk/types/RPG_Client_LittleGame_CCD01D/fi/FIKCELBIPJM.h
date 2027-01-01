#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIKCELBIPJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA2500)
#define FIKCELBIPJM_FPCBOACOLDK_OFFSET UNITYSDK_OFFSET(0x1EAA2220)
#define FIKCELBIPJM_OLIBOBNAGBG_OFFSET UNITYSDK_OFFSET(0x1EAA2460)
#define FIKCELBIPJM_PANOONGGPNA_OFFSET UNITYSDK_OFFSET(0x1EAA23B0)

namespace offsets {
struct FIKCELBIPJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45044u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA2500u;
    static constexpr ::std::uintptr_t kRva_FPCBOACOLDK = 0x1EAA2220u;
    static constexpr ::std::uintptr_t kRva_OLIBOBNAGBG = 0x1EAA2460u;
    static constexpr ::std::uintptr_t kRva_PANOONGGPNA = 0x1EAA23B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIKCELBIPJM_TypeDefinitionIndex = 45044u;
#pragma pack(push, 1)
class FIKCELBIPJM : public ::Il2CppObject {
public:
    ::DDFLAIAOEKC* MEPFOEEGBEA; // 0x10
    ::RPG::GameCore::FiveDimDanmuManagerConfig* EABKOHGCHFP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKCELBIPJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKCELBIPJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPCBOACOLDK = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FPCBOACOLDK { static constexpr ::std::uintptr_t rva = 0x1EAA2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPCBOACOLDK"; using Fn = Fn_FPCBOACOLDK; };
    ::Il2CppObject* FPCBOACOLDK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKCELBIPJM_FPCBOACOLDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKCELBIPJM_FPCBOACOLDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLIBOBNAGBG = ::RPG::GameCore::FiveDimDanmuTrack* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OLIBOBNAGBG { static constexpr ::std::uintptr_t rva = 0x1EAA2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLIBOBNAGBG"; using Fn = Fn_OLIBOBNAGBG; };
    ::RPG::GameCore::FiveDimDanmuTrack* OLIBOBNAGBG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKCELBIPJM_OLIBOBNAGBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimDanmuTrack* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKCELBIPJM_OLIBOBNAGBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PANOONGGPNA = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PANOONGGPNA { static constexpr ::std::uintptr_t rva = 0x1EAA23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PANOONGGPNA"; using Fn = Fn_PANOONGGPNA; };
    ::Il2CppArray<::System::UInt32>* PANOONGGPNA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKCELBIPJM_PANOONGGPNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKCELBIPJM_PANOONGGPNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIKCELBIPJM) == 0x20, "FIKCELBIPJM size mismatch");
static_assert(offsetof(FIKCELBIPJM, MEPFOEEGBEA) == 0x10, "FIKCELBIPJM.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(FIKCELBIPJM, EABKOHGCHFP) == 0x18, "FIKCELBIPJM.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
