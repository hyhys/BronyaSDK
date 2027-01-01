#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ITEMCONSUMETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F881E00)
#define RPG_GAMECORE_ITEMCONSUMETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F881770)

namespace RPG::GameCore {
namespace offsets {
struct ItemConsumeTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14369u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeIconPath = 0x10u;
    static constexpr ::std::size_t kField_TypeID = 0x18u;
    static constexpr ::std::size_t kField_FilterName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F881E00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F881770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemConsumeTypeRow_TypeDefinitionIndex = 14369u;
#pragma pack(push, 1)
class ItemConsumeTypeRow : public ::Il2CppObject {
public:
    ::System::String* TypeIconPath; // 0x10
    ::System::UInt32 TypeID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID FilterName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F881E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCONSUMETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCONSUMETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemConsumeTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F881770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemConsumeTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCONSUMETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemConsumeTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCONSUMETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemConsumeTypeRow) == 0x30, "ItemConsumeTypeRow size mismatch");
static_assert(offsetof(ItemConsumeTypeRow, TypeIconPath) == 0x10, "ItemConsumeTypeRow.TypeIconPath offset mismatch");
static_assert(offsetof(ItemConsumeTypeRow, TypeID) == 0x18, "ItemConsumeTypeRow.TypeID offset mismatch");
static_assert(offsetof(ItemConsumeTypeRow, FilterName) == 0x20, "ItemConsumeTypeRow.FilterName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
