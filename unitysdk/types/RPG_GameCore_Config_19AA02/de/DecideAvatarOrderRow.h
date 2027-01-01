#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DECIDEAVATARORDERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CC010)
#define RPG_GAMECORE_DECIDEAVATARORDERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6CBA00)

namespace RPG::GameCore {
namespace offsets {
struct DecideAvatarOrderRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13801u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Order = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CC010u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6CBA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecideAvatarOrderRow_TypeDefinitionIndex = 13801u;
#pragma pack(push, 1)
class DecideAvatarOrderRow : public ::Il2CppObject {
public:
    ::System::Int32 Order; // 0x10
    ::System::UInt32 ItemID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECIDEAVATARORDERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECIDEAVATARORDERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecideAvatarOrderRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6CBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DecideAvatarOrderRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECIDEAVATARORDERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecideAvatarOrderRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECIDEAVATARORDERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecideAvatarOrderRow) == 0x18, "DecideAvatarOrderRow size mismatch");
static_assert(offsetof(DecideAvatarOrderRow, Order) == 0x10, "DecideAvatarOrderRow.Order offset mismatch");
static_assert(offsetof(DecideAvatarOrderRow, ItemID) == 0x14, "DecideAvatarOrderRow.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
