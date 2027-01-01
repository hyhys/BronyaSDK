#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriWarePS5__AudioPortType.h"

#define CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS5_ISSUPPORTEDPLATFORM_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS5_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E25D10)

namespace CriWare {
namespace offsets {
struct CriAtomExAsrRack__PlatformConfigPS5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41549u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userId = 0x0u;
    static constexpr ::std::size_t kField_portType = 0x4u;
    static constexpr ::std::size_t kField_portFlag = 0x8u;
    static constexpr ::std::size_t kField_portAttr = 0xCu;
    static constexpr ::std::uintptr_t kRva_IsSupportedPlatform = 0x3086EC0u;
    static constexpr int kSlot_IsSupportedPlatform = 4;
    static constexpr ::std::uintptr_t kRva_Default = 0x17E25D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsrRack__PlatformConfigPS5_TypeDefinitionIndex = 41549u;
#pragma pack(push, 1)
struct CriAtomExAsrRack__PlatformConfigPS5 {
    ::System::Int32 userId; // 0x0
    ::CriWare::CriWarePS5__AudioPortType portType; // 0x4
    ::std::uint8_t _pad_0x6[0x2];
    ::System::UInt32 portFlag; // 0x8
    ::System::UInt32 portAttr; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsSupportedPlatform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSupportedPlatform { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsSupportedPlatform"; using Fn = Fn_IsSupportedPlatform; };
    ::System::Boolean IsSupportedPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS5_ISSUPPORTEDPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS5_ISSUPPORTEDPLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSupportedPlatform() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Default = ::CriWare::CriAtomExAsrRack__PlatformConfigPS5 (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17E25D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::CriWare::CriAtomExAsrRack__PlatformConfigPS5 Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS5_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsrRack__PlatformConfigPS5 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS5_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsrRack__PlatformConfigPS5) == 0x10, "CriAtomExAsrRack__PlatformConfigPS5 size mismatch");
static_assert(offsetof(CriAtomExAsrRack__PlatformConfigPS5, userId) == 0x0, "CriAtomExAsrRack__PlatformConfigPS5.userId offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PlatformConfigPS5, portType) == 0x4, "CriAtomExAsrRack__PlatformConfigPS5.portType offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PlatformConfigPS5, portFlag) == 0x8, "CriAtomExAsrRack__PlatformConfigPS5.portFlag offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PlatformConfigPS5, portAttr) == 0xC, "CriAtomExAsrRack__PlatformConfigPS5.portAttr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
