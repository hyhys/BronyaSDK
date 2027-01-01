#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BELOBOGSHOPUICONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F529DB0)
#define RPG_GAMECORE_BELOBOGSHOPUICONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F529600)

namespace RPG::GameCore {
namespace offsets {
struct BelobogShopUIConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12385u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReplyIDList = 0x10u;
    static constexpr ::std::size_t kField_ImgPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_Desc = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F529DB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F529600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BelobogShopUIConfigRow_TypeDefinitionIndex = 12385u;
#pragma pack(push, 1)
class BelobogShopUIConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ReplyIDList; // 0x10
    ::System::String* ImgPath; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::Client::TextID Desc; // 0x28
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 ID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F529DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BELOBOGSHOPUICONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BELOBOGSHOPUICONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BelobogShopUIConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F529600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BelobogShopUIConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BELOBOGSHOPUICONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BelobogShopUIConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BELOBOGSHOPUICONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BelobogShopUIConfigRow) == 0x50, "BelobogShopUIConfigRow size mismatch");
static_assert(offsetof(BelobogShopUIConfigRow, ReplyIDList) == 0x10, "BelobogShopUIConfigRow.ReplyIDList offset mismatch");
static_assert(offsetof(BelobogShopUIConfigRow, ImgPath) == 0x18, "BelobogShopUIConfigRow.ImgPath offset mismatch");
static_assert(offsetof(BelobogShopUIConfigRow, IconPath) == 0x20, "BelobogShopUIConfigRow.IconPath offset mismatch");
static_assert(offsetof(BelobogShopUIConfigRow, Desc) == 0x28, "BelobogShopUIConfigRow.Desc offset mismatch");
static_assert(offsetof(BelobogShopUIConfigRow, Name) == 0x38, "BelobogShopUIConfigRow.Name offset mismatch");
static_assert(offsetof(BelobogShopUIConfigRow, ID) == 0x48, "BelobogShopUIConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
