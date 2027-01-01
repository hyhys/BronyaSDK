#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACBDEBUG_GETACBINFO_OFFSET UNITYSDK_OFFSET(0x17E19720)
#define CRIWARE_CRIATOMEXACBDEBUG_CRIATOMEXACB_GETACBINFO_OFFSET UNITYSDK_OFFSET(0x17E197B0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcbDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41824u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAcbInfo = 0x17E19720u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcb_GetAcbInfo = 0x17E197B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcbDebug_TypeDefinitionIndex = 41824u;
#pragma pack(push, 1)
class CriAtomExAcbDebug : public ::Il2CppObject {
public:
    using AcbInfo = ::CriWare::CriAtomExAcbDebug__AcbInfo;
    using AcbInfoForMarshaling = ::CriWare::CriAtomExAcbDebug__AcbInfoForMarshaling;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetAcbInfo = ::System::Boolean (*)(::CriWare::CriAtomExAcb*, ::CriWare::CriAtomExAcbDebug__AcbInfo*, const ::MethodInfo*);
    struct Hook_GetAcbInfo { static constexpr ::std::uintptr_t rva = 0x17E19720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAcbInfo"; using Fn = Fn_GetAcbInfo; };
    static ::System::Boolean GetAcbInfo(::CriWare::CriAtomExAcb* a1, ::CriWare::CriAtomExAcbDebug__AcbInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBDEBUG_GETACBINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExAcb*, ::CriWare::CriAtomExAcbDebug__AcbInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBDEBUG_GETACBINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcb_GetAcbInfo = ::System::Int32 (*)(::System::IntPtr, ::CriWare::CriAtomExAcbDebug__AcbInfoForMarshaling*, const ::MethodInfo*);
    struct Hook_criAtomExAcb_GetAcbInfo { static constexpr ::std::uintptr_t rva = 0x17E197B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcb_GetAcbInfo"; using Fn = Fn_criAtomExAcb_GetAcbInfo; };
    static ::System::Int32 criAtomExAcb_GetAcbInfo(::System::IntPtr a1, ::CriWare::CriAtomExAcbDebug__AcbInfoForMarshaling* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBDEBUG_CRIATOMEXACB_GETACBINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::CriWare::CriAtomExAcbDebug__AcbInfoForMarshaling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBDEBUG_CRIATOMEXACB_GETACBINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcbDebug) == 0x10, "CriAtomExAcbDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
