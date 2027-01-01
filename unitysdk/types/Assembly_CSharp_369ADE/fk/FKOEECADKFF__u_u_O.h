#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FKOEECADKFF__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61400u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__3_u_ToProto = 0x3DC60u;
    static constexpr ::std::uint32_t kStatic__2_u_ToProto = 0x3DC68u;
    static constexpr ::std::uint32_t kStatic__0_u_ToGameCore = 0x3DC70u;
    static constexpr ::std::uint32_t kStatic__1_u_ToGameCore = 0x3DC78u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKOEECADKFF__u_u_O_TypeDefinitionIndex = 61400u;
#pragma pack(push, 1)
class FKOEECADKFF__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_ToProto() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FKOEECADKFF__u_u_O_TypeDefinitionIndex, 0x3DC60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_ToProto() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FKOEECADKFF__u_u_O_TypeDefinitionIndex, 0x3DC68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_ToGameCore() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FKOEECADKFF__u_u_O_TypeDefinitionIndex, 0x3DC70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_ToGameCore() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FKOEECADKFF__u_u_O_TypeDefinitionIndex, 0x3DC78u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKOEECADKFF__u_u_O) == 0x10, "FKOEECADKFF__u_u_O size mismatch");
UNITYSDK_DIAG_POP
