#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXBEATSYNC_ADD_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E26A70)
#define CRIWARE_CRIATOMEXBEATSYNC_REMOVE_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E26A80)
#define CRIWARE_CRIATOMEXBEATSYNC_SETCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E26A90)

namespace CriWare {
namespace offsets {
struct CriAtomExBeatSync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_add_OnCallback = 0x17E26A70u;
    static constexpr ::std::uintptr_t kRva_remove_OnCallback = 0x17E26A80u;
    static constexpr ::std::uintptr_t kRva_SetCallback = 0x17E26A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExBeatSync_TypeDefinitionIndex = 41633u;
#pragma pack(push, 1)
class CriAtomExBeatSync : public ::Il2CppObject {
public:
    using Info = ::CriWare::CriAtomExBeatSync__Info;
    using CbFunc = ::CriWare::CriAtomExBeatSync__CbFunc;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_add_OnCallback = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_add_OnCallback { static constexpr ::std::uintptr_t rva = 0x17E26A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCallback"; using Fn = Fn_add_OnCallback; };
    static ::System::Void add_OnCallback(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXBEATSYNC_ADD_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXBEATSYNC_ADD_ONCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnCallback = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_remove_OnCallback { static constexpr ::std::uintptr_t rva = 0x17E26A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCallback"; using Fn = Fn_remove_OnCallback; };
    static ::System::Void remove_OnCallback(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXBEATSYNC_REMOVE_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXBEATSYNC_REMOVE_ONCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCallback = ::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*);
    struct Hook_SetCallback { static constexpr ::std::uintptr_t rva = 0x17E26A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCallback"; using Fn = Fn_SetCallback; };
    static ::System::Void SetCallback(::CriWare::CriAtomExBeatSync__CbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXBEATSYNC_SETCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExBeatSync__CbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXBEATSYNC_SETCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExBeatSync) == 0x10, "CriAtomExBeatSync size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
