#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFFMGCEJNPI_CTOR_OFFSET UNITYSDK_OFFSET(0xC0794A0)
#define JFFMGCEJNPI_GET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0xC079470)
#define JFFMGCEJNPI_GET_LEVELENDDATA_OFFSET UNITYSDK_OFFSET(0xC079480)
#define JFFMGCEJNPI_GET_ROUTECONTEXTS_OFFSET UNITYSDK_OFFSET(0xC079490)

namespace offsets {
struct JFFMGCEJNPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RouteContexts_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelEndData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0794A0u;
    static constexpr ::std::uintptr_t kRva_get_LevelIndex = 0xC079470u;
    static constexpr ::std::uintptr_t kRva_get_LevelEndData = 0xC079480u;
    static constexpr ::std::uintptr_t kRva_get_RouteContexts = 0xC079490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFFMGCEJNPI_TypeDefinitionIndex = 66502u;
#pragma pack(push, 1)
class JFFMGCEJNPI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_RouteContexts_k_u_BackingField; // 0x10
    ::OHKGNIAAAAM* m_LevelEndData_k_u_BackingField; // 0x18
    ::System::UInt32 m_LevelIndex_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::OHKGNIAAAAM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0794A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::OHKGNIAAAAM* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFMGCEJNPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::OHKGNIAAAAM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFMGCEJNPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_LevelIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIndex { static constexpr ::std::uintptr_t rva = 0xC079470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIndex"; using Fn = Fn_get_LevelIndex; };
    ::System::UInt32 get_LevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFMGCEJNPI_GET_LEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFMGCEJNPI_GET_LEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelEndData = ::OHKGNIAAAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelEndData { static constexpr ::std::uintptr_t rva = 0xC079480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelEndData"; using Fn = Fn_get_LevelEndData; };
    ::OHKGNIAAAAM* get_LevelEndData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFMGCEJNPI_GET_LEVELENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHKGNIAAAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFMGCEJNPI_GET_LEVELENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteContexts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteContexts { static constexpr ::std::uintptr_t rva = 0xC079490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteContexts"; using Fn = Fn_get_RouteContexts; };
    ::Il2CppObject* get_RouteContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFMGCEJNPI_GET_ROUTECONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFMGCEJNPI_GET_ROUTECONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFFMGCEJNPI) == 0x28, "JFFMGCEJNPI size mismatch");
static_assert(offsetof(JFFMGCEJNPI, m_RouteContexts_k_u_BackingField) == 0x10, "JFFMGCEJNPI.m_RouteContexts_k_u_BackingField offset mismatch");
static_assert(offsetof(JFFMGCEJNPI, m_LevelEndData_k_u_BackingField) == 0x18, "JFFMGCEJNPI.m_LevelEndData_k_u_BackingField offset mismatch");
static_assert(offsetof(JFFMGCEJNPI, m_LevelIndex_k_u_BackingField) == 0x20, "JFFMGCEJNPI.m_LevelIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
