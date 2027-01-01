#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BD5B0)
#define RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7BD640)
#define RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_REGISTERTOGLOBALRESOLVER_OFFSET UNITYSDK_OFFSET(0x1E7BD5C0)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct RpcFormatterResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38649u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x6A1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BD5B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7BD640u;
    static constexpr ::std::uintptr_t kRva_RegisterToGlobalResolver = 0x1E7BD5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RpcFormatterResolver_TypeDefinitionIndex = 38649u;
#pragma pack(push, 1)
class RpcFormatterResolver : public ::Il2CppObject {
public:
    using FormatterCache_1 = ::RPG::Client::LittleGameShare::RpcFormatterResolver__FormatterCache_1;
    using EPGJMDFCAJD = ::RPG::Client::LittleGameShare::RpcFormatterResolver__EPGJMDFCAJD;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::IFormatterResolver** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::MessagePack::IFormatterResolver**>(::Il2CppClass::GetStaticFieldFromIndex(RpcFormatterResolver_TypeDefinitionIndex, 0x6A1B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7BD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterToGlobalResolver = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterToGlobalResolver { static constexpr ::std::uintptr_t rva = 0x1E7BD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterToGlobalResolver"; using Fn = Fn_RegisterToGlobalResolver; };
    static ::System::Void RegisterToGlobalResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_REGISTERTOGLOBALRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_RPCFORMATTERRESOLVER_REGISTERTOGLOBALRESOLVER_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RpcFormatterResolver) == 0x10, "RpcFormatterResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
