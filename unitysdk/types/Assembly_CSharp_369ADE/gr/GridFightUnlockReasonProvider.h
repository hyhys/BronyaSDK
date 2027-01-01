#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE69B910)
#define RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_GETREASON_OFFSET UNITYSDK_OFFSET(0xE69B6E0)
#define RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_GETPAMKINGREASON_OFFSET UNITYSDK_OFFSET(0xE69B790)

namespace RPG::Client {
namespace offsets {
struct GridFightUnlockReasonProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69B910u;
    static constexpr ::std::uintptr_t kRva_GetReason = 0xE69B6E0u;
    static constexpr ::std::uintptr_t kRva_m_GetPamKingReason = 0xE69B790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUnlockReasonProvider_TypeDefinitionIndex = 67937u;
#pragma pack(push, 1)
class GridFightUnlockReasonProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReason = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetReason { static constexpr ::std::uintptr_t rva = 0xE69B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReason"; using Fn = Fn_GetReason; };
    ::System::String* GetReason(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_GETREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_GETREASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPamKingReason = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_m_GetPamKingReason { static constexpr ::std::uintptr_t rva = 0xE69B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPamKingReason"; using Fn = Fn_m_GetPamKingReason; };
    static ::System::String* m_GetPamKingReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_GETPAMKINGREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKREASONPROVIDER_GETPAMKINGREASON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUnlockReasonProvider) == 0x10, "GridFightUnlockReasonProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
