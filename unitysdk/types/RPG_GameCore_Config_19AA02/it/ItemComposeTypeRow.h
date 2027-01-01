#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ITEMCOMPOSETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F880DF0)
#define RPG_GAMECORE_ITEMCOMPOSETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8806C0)

namespace RPG::GameCore {
namespace offsets {
struct ItemComposeTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14363u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeIconPath = 0x10u;
    static constexpr ::std::size_t kField_TypeTextmapID = 0x18u;
    static constexpr ::std::size_t kField_UnlockDescribe = 0x20u;
    static constexpr ::std::size_t kField_TypeID = 0x28u;
    static constexpr ::std::size_t kField_MainTypeOrder = 0x2Cu;
    static constexpr ::std::size_t kField_UnlockID = 0x30u;
    static constexpr ::std::size_t kField_MainTypeID = 0x34u;
    static constexpr ::std::size_t kField_IsMainType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F880DF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8806C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeTypeRow_TypeDefinitionIndex = 14363u;
#pragma pack(push, 1)
class ItemComposeTypeRow : public ::Il2CppObject {
public:
    ::System::String* TypeIconPath; // 0x10
    ::System::String* TypeTextmapID; // 0x18
    ::System::String* UnlockDescribe; // 0x20
    ::System::UInt32 TypeID; // 0x28
    ::System::UInt32 MainTypeOrder; // 0x2C
    ::System::UInt32 UnlockID; // 0x30
    ::System::UInt32 MainTypeID; // 0x34
    ::System::Boolean IsMainType; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F880DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCOMPOSETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCOMPOSETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComposeTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8806C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemComposeTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCOMPOSETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComposeTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCOMPOSETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeTypeRow) == 0x40, "ItemComposeTypeRow size mismatch");
static_assert(offsetof(ItemComposeTypeRow, TypeIconPath) == 0x10, "ItemComposeTypeRow.TypeIconPath offset mismatch");
static_assert(offsetof(ItemComposeTypeRow, TypeTextmapID) == 0x18, "ItemComposeTypeRow.TypeTextmapID offset mismatch");
static_assert(offsetof(ItemComposeTypeRow, UnlockDescribe) == 0x20, "ItemComposeTypeRow.UnlockDescribe offset mismatch");
static_assert(offsetof(ItemComposeTypeRow, TypeID) == 0x28, "ItemComposeTypeRow.TypeID offset mismatch");
static_assert(offsetof(ItemComposeTypeRow, MainTypeOrder) == 0x2C, "ItemComposeTypeRow.MainTypeOrder offset mismatch");
static_assert(offsetof(ItemComposeTypeRow, UnlockID) == 0x30, "ItemComposeTypeRow.UnlockID offset mismatch");
static_assert(offsetof(ItemComposeTypeRow, MainTypeID) == 0x34, "ItemComposeTypeRow.MainTypeID offset mismatch");
static_assert(offsetof(ItemComposeTypeRow, IsMainType) == 0x38, "ItemComposeTypeRow.IsMainType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
