#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeliobusPostType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSPOSTTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F850B60)
#define RPG_GAMECORE_HELIOBUSPOSTTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F850490)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusPostTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14278u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PostTypeIconPathUnselected = 0x10u;
    static constexpr ::std::size_t kField_PostTypeIconPath = 0x18u;
    static constexpr ::std::size_t kField_PostTypeName = 0x20u;
    static constexpr ::std::size_t kField_PostType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F850B60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F850490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusPostTypeConfigRow_TypeDefinitionIndex = 14278u;
#pragma pack(push, 1)
class HeliobusPostTypeConfigRow : public ::Il2CppObject {
public:
    ::System::String* PostTypeIconPathUnselected; // 0x10
    ::System::String* PostTypeIconPath; // 0x18
    ::RPG::Client::TextID PostTypeName; // 0x20
    ::RPG::GameCore::HeliobusPostType PostType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F850B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSPOSTTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSPOSTTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusPostTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F850490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusPostTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSPOSTTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusPostTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSPOSTTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusPostTypeConfigRow) == 0x38, "HeliobusPostTypeConfigRow size mismatch");
static_assert(offsetof(HeliobusPostTypeConfigRow, PostTypeIconPathUnselected) == 0x10, "HeliobusPostTypeConfigRow.PostTypeIconPathUnselected offset mismatch");
static_assert(offsetof(HeliobusPostTypeConfigRow, PostTypeIconPath) == 0x18, "HeliobusPostTypeConfigRow.PostTypeIconPath offset mismatch");
static_assert(offsetof(HeliobusPostTypeConfigRow, PostTypeName) == 0x20, "HeliobusPostTypeConfigRow.PostTypeName offset mismatch");
static_assert(offsetof(HeliobusPostTypeConfigRow, PostType) == 0x30, "HeliobusPostTypeConfigRow.PostType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
