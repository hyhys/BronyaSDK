#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BIGMAPUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB18E60)
#define RPG_CLIENT_BIGMAPUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB18EA0)
#define RPG_CLIENT_BIGMAPUTILS_U_U_C_OBSOLETEGETPLAYERAREADATA_B_46_0_OFFSET UNITYSDK_OFFSET(0xDB18EB0)

namespace RPG::Client {
namespace offsets {
struct BigMapUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_46_0 = 0x6B4C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B4C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB18E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB18EA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ObsoleteGetPlayerAreaData_b_u_46_0 = 0xDB18EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigMapUtils__u_u_c_TypeDefinitionIndex = 65521u;
#pragma pack(push, 1)
class BigMapUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_46_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BigMapUtils__u_u_c_TypeDefinitionIndex, 0x6B4C0u));
    }
    [[nodiscard]] static ::RPG::Client::BigMapUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BigMapUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BigMapUtils__u_u_c_TypeDefinitionIndex, 0x6B4C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB18E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB18EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ObsoleteGetPlayerAreaData_b_u_46_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::LevelNavmapArea*, ::RPG::GameCore::LevelNavmapArea*, const ::MethodInfo*);
    struct Hook_u_u_ObsoleteGetPlayerAreaData_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0xDB18EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ObsoleteGetPlayerAreaData>b__46_0"; using Fn = Fn_u_u_ObsoleteGetPlayerAreaData_b_u_46_0; };
    ::System::Int32 u_u_ObsoleteGetPlayerAreaData_b_u_46_0(::RPG::GameCore::LevelNavmapArea* a1, ::RPG::GameCore::LevelNavmapArea* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPUTILS_U_U_C_OBSOLETEGETPLAYERAREADATA_B_46_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::LevelNavmapArea*, ::RPG::GameCore::LevelNavmapArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPUTILS_U_U_C_OBSOLETEGETPLAYERAREADATA_B_46_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigMapUtils__u_u_c) == 0x10, "BigMapUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
