#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_BOXMANCOORD_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0xF07F310)

namespace RPG::Client::Prop {
namespace offsets {
struct BoxmanCoord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83518u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Col = 0x0u;
    static constexpr ::std::size_t kField_Row = 0x4u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0xF07F310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxmanCoord_TypeDefinitionIndex = 83518u;
#pragma pack(push, 1)
struct BoxmanCoord {
    ::System::Int32 Col; // 0x0
    ::System::Int32 Row; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ALJJDGONFDD = ::RPG::Client::Prop::BoxmanCoord (*)(::RPG::Client::Prop::BoxmanCoord, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0xF07F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::RPG::Client::Prop::BoxmanCoord ALJJDGONFDD(::RPG::Client::Prop::BoxmanCoord a1, ::RPG::Client::Prop::BoxmanCoord a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANCOORD_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanCoord (*)(::RPG::Client::Prop::BoxmanCoord, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANCOORD_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxmanCoord) == 0x8, "BoxmanCoord size mismatch");
static_assert(offsetof(BoxmanCoord, Col) == 0x0, "BoxmanCoord.Col offset mismatch");
static_assert(offsetof(BoxmanCoord, Row) == 0x4, "BoxmanCoord.Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
