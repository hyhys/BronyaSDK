#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/or/OracleItemColor.h"

#define RPG_CLIENT_PROP_ORACLEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF162220)

namespace RPG::Client::Prop {
namespace offsets {
struct OracleItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83371u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Color = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF162220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OracleItemData_TypeDefinitionIndex = 83371u;
#pragma pack(push, 1)
class OracleItemData : public ::Il2CppObject {
public:
    ::System::Int32 ID; // 0x10
    ::RPG::Client::Prop::OracleItemColor Color; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF162220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OracleItemData) == 0x18, "OracleItemData size mismatch");
static_assert(offsetof(OracleItemData, ID) == 0x10, "OracleItemData.ID offset mismatch");
static_assert(offsetof(OracleItemData, Color) == 0x14, "OracleItemData.Color offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
