#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF8F6300)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_2_OFFSET UNITYSDK_OFFSET(0xF8FB9A0)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_3_OFFSET UNITYSDK_OFFSET(0xF8FBA20)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateMgr__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63829u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rootPath = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8F6300u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBlockHPatchDownloadInfosCore_b_u_2 = 0xF8FB9A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CalcBlockHPatchDownloadInfosCore_b_u_3 = 0xF8FBA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateMgr__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 63829u;
#pragma pack(push, 1)
class VersionUpdateMgr__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::String* rootPath; // 0x10
    ::FDJHLKGICBK* index; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8F6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_2 = ::HPPGIADOJBF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CalcBlockHPatchDownloadInfosCore_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF8FB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBlockHPatchDownloadInfosCore>b__2"; using Fn = Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_2; };
    ::HPPGIADOJBF* u_u_CalcBlockHPatchDownloadInfosCore_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPPGIADOJBF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_3 = ::System::Boolean (*)(void*, ::HPPGIADOJBF*, const ::MethodInfo*);
    struct Hook_u_u_CalcBlockHPatchDownloadInfosCore_b_u_3 { static constexpr ::std::uintptr_t rva = 0xF8FBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalcBlockHPatchDownloadInfosCore>b__3"; using Fn = Fn_u_u_CalcBlockHPatchDownloadInfosCore_b_u_3; };
    ::System::Boolean u_u_CalcBlockHPatchDownloadInfosCore_b_u_3(::HPPGIADOJBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPPGIADOJBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS9_0_CALCBLOCKHPATCHDOWNLOADINFOSCORE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateMgr__u_u_c_u_DisplayClass9_0) == 0x20, "VersionUpdateMgr__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(VersionUpdateMgr__u_u_c_u_DisplayClass9_0, rootPath) == 0x10, "VersionUpdateMgr__u_u_c_u_DisplayClass9_0.rootPath offset mismatch");
static_assert(offsetof(VersionUpdateMgr__u_u_c_u_DisplayClass9_0, index) == 0x18, "VersionUpdateMgr__u_u_c_u_DisplayClass9_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
