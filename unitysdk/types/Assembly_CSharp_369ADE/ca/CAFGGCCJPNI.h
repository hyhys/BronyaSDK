#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAFGGCCJPNI_CTOR_OFFSET UNITYSDK_OFFSET(0xD528400)
#define CAFGGCCJPNI_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xD5283C0)
#define CAFGGCCJPNI_GET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0xD5283D0)
#define CAFGGCCJPNI_GET_ROUTEENDDATA_OFFSET UNITYSDK_OFFSET(0xD5283E0)
#define CAFGGCCJPNI_GET_TEAMMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xD5283F0)

namespace offsets {
struct CAFGGCCJPNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66503u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RouteEndData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TeamMemberCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_LevelIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD528400u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0xD5283C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelIndex = 0xD5283D0u;
    static constexpr ::std::uintptr_t kRva_get_RouteEndData = 0xD5283E0u;
    static constexpr ::std::uintptr_t kRva_get_TeamMemberCount = 0xD5283F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAFGGCCJPNI_TypeDefinitionIndex = 66503u;
#pragma pack(push, 1)
class CAFGGCCJPNI : public ::Il2CppObject {
public:
    ::GNFKIEAGDHL* m_RouteEndData_k_u_BackingField; // 0x10
    ::System::UInt32 m_TeamMemberCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_LevelIndex_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::GNFKIEAGDHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD528400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::GNFKIEAGDHL* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFGGCCJPNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::GNFKIEAGDHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFGGCCJPNI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0xD5283C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFGGCCJPNI_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFGGCCJPNI_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIndex { static constexpr ::std::uintptr_t rva = 0xD5283D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIndex"; using Fn = Fn_get_LevelIndex; };
    ::System::UInt32 get_LevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFGGCCJPNI_GET_LEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFGGCCJPNI_GET_LEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteEndData = ::GNFKIEAGDHL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteEndData { static constexpr ::std::uintptr_t rva = 0xD5283E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteEndData"; using Fn = Fn_get_RouteEndData; };
    ::GNFKIEAGDHL* get_RouteEndData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFGGCCJPNI_GET_ROUTEENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNFKIEAGDHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFGGCCJPNI_GET_ROUTEENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamMemberCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMemberCount { static constexpr ::std::uintptr_t rva = 0xD5283F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMemberCount"; using Fn = Fn_get_TeamMemberCount; };
    ::System::UInt32 get_TeamMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFGGCCJPNI_GET_TEAMMEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFGGCCJPNI_GET_TEAMMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAFGGCCJPNI) == 0x28, "CAFGGCCJPNI size mismatch");
static_assert(offsetof(CAFGGCCJPNI, m_RouteEndData_k_u_BackingField) == 0x10, "CAFGGCCJPNI.m_RouteEndData_k_u_BackingField offset mismatch");
static_assert(offsetof(CAFGGCCJPNI, m_TeamMemberCount_k_u_BackingField) == 0x18, "CAFGGCCJPNI.m_TeamMemberCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CAFGGCCJPNI, m_RouteID_k_u_BackingField) == 0x1C, "CAFGGCCJPNI.m_RouteID_k_u_BackingField offset mismatch");
static_assert(offsetof(CAFGGCCJPNI, m_LevelIndex_k_u_BackingField) == 0x20, "CAFGGCCJPNI.m_LevelIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
