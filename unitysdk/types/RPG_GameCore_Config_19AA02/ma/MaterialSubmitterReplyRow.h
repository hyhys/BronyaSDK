#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATERIALSUBMITTERREPLYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F924140)
#define RPG_GAMECORE_MATERIALSUBMITTERREPLYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9239E0)

namespace RPG::GameCore {
namespace offsets {
struct MaterialSubmitterReplyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12383u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeadIconPath = 0x10u;
    static constexpr ::std::size_t kField_Content = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_Tag = 0x2Cu;
    static constexpr ::std::size_t kField_PersonName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F924140u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9239E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSubmitterReplyRow_TypeDefinitionIndex = 12383u;
#pragma pack(push, 1)
class MaterialSubmitterReplyRow : public ::Il2CppObject {
public:
    ::System::String* HeadIconPath; // 0x10
    ::RPG::Client::TextID Content; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 Tag; // 0x2C
    ::RPG::Client::TextID PersonName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F924140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATERIALSUBMITTERREPLYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATERIALSUBMITTERREPLYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MaterialSubmitterReplyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9239E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MaterialSubmitterReplyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATERIALSUBMITTERREPLYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MaterialSubmitterReplyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATERIALSUBMITTERREPLYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSubmitterReplyRow) == 0x40, "MaterialSubmitterReplyRow size mismatch");
static_assert(offsetof(MaterialSubmitterReplyRow, HeadIconPath) == 0x10, "MaterialSubmitterReplyRow.HeadIconPath offset mismatch");
static_assert(offsetof(MaterialSubmitterReplyRow, Content) == 0x18, "MaterialSubmitterReplyRow.Content offset mismatch");
static_assert(offsetof(MaterialSubmitterReplyRow, ID) == 0x28, "MaterialSubmitterReplyRow.ID offset mismatch");
static_assert(offsetof(MaterialSubmitterReplyRow, Tag) == 0x2C, "MaterialSubmitterReplyRow.Tag offset mismatch");
static_assert(offsetof(MaterialSubmitterReplyRow, PersonName) == 0x30, "MaterialSubmitterReplyRow.PersonName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
