#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudienceGroupInstance__FJBBJCJGFNF.h"

#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_ODOOPNMEJCA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FE3F0)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_ODOOPNMEJCA_EEOOMIBEMNH_OFFSET UNITYSDK_OFFSET(0xD8FE410)

namespace RPG::Client {
namespace offsets {
struct AudienceGroupInstance__ODOOPNMEJCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72304u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_NKPKPNKBBAP = 0x18u;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x1Cu;
    static constexpr ::std::size_t kField_BJPFKNECHPL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FE3F0u;
    static constexpr ::std::uintptr_t kRva_EEOOMIBEMNH = 0xD8FE410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceGroupInstance__ODOOPNMEJCA_TypeDefinitionIndex = 72304u;
#pragma pack(push, 1)
class AudienceGroupInstance__ODOOPNMEJCA : public ::RPG::Client::AudienceGroupInstance__FJBBJCJGFNF {
public:
    ::RPG::Client::AudienceLayoutConfig* EABKOHGCHFP; // 0x10
    ::System::Single NKPKPNKBBAP; // 0x18
    ::System::Single NPAFMEBNFOB; // 0x1C
    ::System::Single BJPFKNECHPL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AudienceLayoutConfig*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AudienceLayoutConfig* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_ODOOPNMEJCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudienceLayoutConfig*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_ODOOPNMEJCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EEOOMIBEMNH = ::System::Void (*)(void*, ::RPG::GameCore::LevelCurveInstance*, const ::MethodInfo*);
    struct Hook_EEOOMIBEMNH { static constexpr ::std::uintptr_t rva = 0xD8FE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOOMIBEMNH"; using Fn = Fn_EEOOMIBEMNH; };
    ::System::Void EEOOMIBEMNH(::RPG::GameCore::LevelCurveInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_ODOOPNMEJCA_EEOOMIBEMNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCurveInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_ODOOPNMEJCA_EEOOMIBEMNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceGroupInstance__ODOOPNMEJCA) == 0x28, "AudienceGroupInstance__ODOOPNMEJCA size mismatch");
static_assert(offsetof(AudienceGroupInstance__ODOOPNMEJCA, EABKOHGCHFP) == 0x10, "AudienceGroupInstance__ODOOPNMEJCA.EABKOHGCHFP offset mismatch");
static_assert(offsetof(AudienceGroupInstance__ODOOPNMEJCA, NKPKPNKBBAP) == 0x18, "AudienceGroupInstance__ODOOPNMEJCA.NKPKPNKBBAP offset mismatch");
static_assert(offsetof(AudienceGroupInstance__ODOOPNMEJCA, NPAFMEBNFOB) == 0x1C, "AudienceGroupInstance__ODOOPNMEJCA.NPAFMEBNFOB offset mismatch");
static_assert(offsetof(AudienceGroupInstance__ODOOPNMEJCA, BJPFKNECHPL) == 0x20, "AudienceGroupInstance__ODOOPNMEJCA.BJPFKNECHPL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
