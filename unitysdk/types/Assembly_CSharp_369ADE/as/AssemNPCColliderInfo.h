#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSEMNPCCOLLIDERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E7120)
#define RPG_CLIENT_ASSEMNPCCOLLIDERINFO_GET_DEFAULTINFO_OFFSET UNITYSDK_OFFSET(0xD8E70A0)
#define RPG_CLIENT_ASSEMNPCCOLLIDERINFO_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0xD8E7130)

namespace RPG::Client {
namespace offsets {
struct AssemNPCColliderInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62470u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CenterY = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x14u;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E7120u;
    static constexpr ::std::uintptr_t kRva_get_DefaultInfo = 0xD8E70A0u;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0xD8E7130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemNPCColliderInfo_TypeDefinitionIndex = 62470u;
#pragma pack(push, 1)
class AssemNPCColliderInfo : public ::Il2CppObject {
public:
    ::System::Single CenterY; // 0x10
    ::System::Single Height; // 0x14
    ::System::Single Radius; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCOLLIDERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCOLLIDERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultInfo = ::RPG::Client::AssemNPCColliderInfo* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultInfo { static constexpr ::std::uintptr_t rva = 0xD8E70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultInfo"; using Fn = Fn_get_DefaultInfo; };
    static ::RPG::Client::AssemNPCColliderInfo* get_DefaultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCOLLIDERINFO_GET_DEFAULTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssemNPCColliderInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCOLLIDERINFO_GET_DEFAULTINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AEOIKFNKAAP = ::RPG::Client::AssemNPCColliderInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0xD8E7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    ::RPG::Client::AssemNPCColliderInfo* AEOIKFNKAAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMNPCCOLLIDERINFO_AEOIKFNKAAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssemNPCColliderInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMNPCCOLLIDERINFO_AEOIKFNKAAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemNPCColliderInfo) == 0x20, "AssemNPCColliderInfo size mismatch");
static_assert(offsetof(AssemNPCColliderInfo, CenterY) == 0x10, "AssemNPCColliderInfo.CenterY offset mismatch");
static_assert(offsetof(AssemNPCColliderInfo, Height) == 0x14, "AssemNPCColliderInfo.Height offset mismatch");
static_assert(offsetof(AssemNPCColliderInfo, Radius) == 0x18, "AssemNPCColliderInfo.Radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
