#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RENDEROPTIONSMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF2C2DD0)
#define RPG_CLIENT_RENDEROPTIONSMANAGER_LENSFLAREPUSHFLAG_OFFSET UNITYSDK_OFFSET(0xF2C2FB0)
#define RPG_CLIENT_RENDEROPTIONSMANAGER_LENSFLAREPOPFLAG_OFFSET UNITYSDK_OFFSET(0xF2C3070)
#define RPG_CLIENT_RENDEROPTIONSMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF2C3100)

namespace RPG::Client {
namespace offsets {
struct RenderOptionsManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73350u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flagEnableLensFlare = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2C2DD0u;
    static constexpr ::std::uintptr_t kRva_LensFlarePushFlag = 0xF2C2FB0u;
    static constexpr ::std::uintptr_t kRva_LensFlarePopFlag = 0xF2C3070u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF2C3100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderOptionsManager_TypeDefinitionIndex = 73350u;
#pragma pack(push, 1)
class RenderOptionsManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RenderOptionsManager__u_u_c;
    ::Il2CppObject* flagEnableLensFlare; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2C2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDEROPTIONSMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDEROPTIONSMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LensFlarePushFlag = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_LensFlarePushFlag { static constexpr ::std::uintptr_t rva = 0xF2C2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LensFlarePushFlag"; using Fn = Fn_LensFlarePushFlag; };
    ::System::Void LensFlarePushFlag(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDEROPTIONSMANAGER_LENSFLAREPUSHFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDEROPTIONSMANAGER_LENSFLAREPUSHFLAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LensFlarePopFlag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LensFlarePopFlag { static constexpr ::std::uintptr_t rva = 0xF2C3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LensFlarePopFlag"; using Fn = Fn_LensFlarePopFlag; };
    ::System::Void LensFlarePopFlag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDEROPTIONSMANAGER_LENSFLAREPOPFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDEROPTIONSMANAGER_LENSFLAREPOPFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF2C3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDEROPTIONSMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDEROPTIONSMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderOptionsManager) == 0x18, "RenderOptionsManager size mismatch");
static_assert(offsetof(RenderOptionsManager, flagEnableLensFlare) == 0x10, "RenderOptionsManager.flagEnableLensFlare offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
