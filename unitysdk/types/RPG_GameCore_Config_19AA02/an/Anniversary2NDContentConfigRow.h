#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ANNIVERSARY2NDCONTENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B02F0)
#define RPG_GAMECORE_ANNIVERSARY2NDCONTENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4B00F0)

namespace RPG::GameCore {
namespace offsets {
struct Anniversary2NDContentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13091u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelatedGotoID = 0x10u;
    static constexpr ::std::size_t kField_ContentID = 0x14u;
    static constexpr ::std::size_t kField_ContentTitle = 0x18u;
    static constexpr ::std::size_t kField_RelatedActivityID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B02F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4B00F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Anniversary2NDContentConfigRow_TypeDefinitionIndex = 13091u;
#pragma pack(push, 1)
class Anniversary2NDContentConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 RelatedGotoID; // 0x10
    ::System::UInt32 ContentID; // 0x14
    ::RPG::Client::TextID ContentTitle; // 0x18
    ::System::UInt32 RelatedActivityID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARY2NDCONTENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARY2NDCONTENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Anniversary2NDContentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4B00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::Anniversary2NDContentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANNIVERSARY2NDCONTENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Anniversary2NDContentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANNIVERSARY2NDCONTENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Anniversary2NDContentConfigRow) == 0x30, "Anniversary2NDContentConfigRow size mismatch");
static_assert(offsetof(Anniversary2NDContentConfigRow, RelatedGotoID) == 0x10, "Anniversary2NDContentConfigRow.RelatedGotoID offset mismatch");
static_assert(offsetof(Anniversary2NDContentConfigRow, ContentID) == 0x14, "Anniversary2NDContentConfigRow.ContentID offset mismatch");
static_assert(offsetof(Anniversary2NDContentConfigRow, ContentTitle) == 0x18, "Anniversary2NDContentConfigRow.ContentTitle offset mismatch");
static_assert(offsetof(Anniversary2NDContentConfigRow, RelatedActivityID) == 0x28, "Anniversary2NDContentConfigRow.RelatedActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
