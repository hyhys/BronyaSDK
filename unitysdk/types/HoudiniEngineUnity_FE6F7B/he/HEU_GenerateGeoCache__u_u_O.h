#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GenerateGeoCache__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42270u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__3_u_ToSingle = 0x2E800u;
    static constexpr ::std::uint32_t kStatic__1_u_ToSingle = 0x2E808u;
    static constexpr ::std::uint32_t kStatic__2_u_ToSingle = 0x2E810u;
    static constexpr ::std::uint32_t kStatic__0_u_ToSingle = 0x2E818u;
    static constexpr ::std::uint32_t kStatic__4_u_ToSingle = 0x2E820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GenerateGeoCache__u_u_O_TypeDefinitionIndex = 42270u;
#pragma pack(push, 1)
class HEU_GenerateGeoCache__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_ToSingle() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_GenerateGeoCache__u_u_O_TypeDefinitionIndex, 0x2E800u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_ToSingle() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_GenerateGeoCache__u_u_O_TypeDefinitionIndex, 0x2E808u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_ToSingle() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_GenerateGeoCache__u_u_O_TypeDefinitionIndex, 0x2E810u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_ToSingle() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_GenerateGeoCache__u_u_O_TypeDefinitionIndex, 0x2E818u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__4_u_ToSingle() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_GenerateGeoCache__u_u_O_TypeDefinitionIndex, 0x2E820u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GenerateGeoCache__u_u_O) == 0x10, "HEU_GenerateGeoCache__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
