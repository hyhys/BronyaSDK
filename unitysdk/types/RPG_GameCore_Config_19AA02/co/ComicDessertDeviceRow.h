#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_COMICDESSERTDEVICEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69AF20)
#define RPG_GAMECORE_COMICDESSERTDEVICEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69ACE0)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertDeviceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11565u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModelPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_UnlockCycle = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_DeviceName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69AF20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69ACE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDeviceRow_TypeDefinitionIndex = 11565u;
#pragma pack(push, 1)
class ComicDessertDeviceRow : public ::Il2CppObject {
public:
    ::System::String* ModelPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 UnlockCycle; // 0x20
    ::System::UInt32 ID; // 0x24
    ::RPG::Client::TextID DeviceName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTDEVICEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTDEVICEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertDeviceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertDeviceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTDEVICEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertDeviceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTDEVICEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDeviceRow) == 0x38, "ComicDessertDeviceRow size mismatch");
static_assert(offsetof(ComicDessertDeviceRow, ModelPath) == 0x10, "ComicDessertDeviceRow.ModelPath offset mismatch");
static_assert(offsetof(ComicDessertDeviceRow, IconPath) == 0x18, "ComicDessertDeviceRow.IconPath offset mismatch");
static_assert(offsetof(ComicDessertDeviceRow, UnlockCycle) == 0x20, "ComicDessertDeviceRow.UnlockCycle offset mismatch");
static_assert(offsetof(ComicDessertDeviceRow, ID) == 0x24, "ComicDessertDeviceRow.ID offset mismatch");
static_assert(offsetof(ComicDessertDeviceRow, DeviceName) == 0x28, "ComicDessertDeviceRow.DeviceName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
