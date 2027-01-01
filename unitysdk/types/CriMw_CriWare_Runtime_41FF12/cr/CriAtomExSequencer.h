#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXSEQUENCER_ADD_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E32610)
#define CRIWARE_CRIATOMEXSEQUENCER_REMOVE_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E32710)
#define CRIWARE_CRIATOMEXSEQUENCER_SETEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E3CF10)

namespace CriWare {
namespace offsets {
struct CriAtomExSequencer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_add_OnCallback = 0x17E32610u;
    static constexpr ::std::uintptr_t kRva_remove_OnCallback = 0x17E32710u;
    static constexpr ::std::uintptr_t kRva_SetEventCallback = 0x17E3CF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExSequencer_TypeDefinitionIndex = 41629u;
#pragma pack(push, 1)
class CriAtomExSequencer : public ::Il2CppObject {
public:
    using CriAtomExSequenceEventInfo = ::CriWare::CriAtomExSequencer__CriAtomExSequenceEventInfo;
    using EventCbFunc = ::CriWare::CriAtomExSequencer__EventCbFunc;
    using EventCallback = ::CriWare::CriAtomExSequencer__EventCallback;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_add_OnCallback = ::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*);
    struct Hook_add_OnCallback { static constexpr ::std::uintptr_t rva = 0x17E32610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCallback"; using Fn = Fn_add_OnCallback; };
    static ::System::Void add_OnCallback(::CriWare::CriAtomExSequencer__EventCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSEQUENCER_ADD_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSEQUENCER_ADD_ONCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnCallback = ::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*);
    struct Hook_remove_OnCallback { static constexpr ::std::uintptr_t rva = 0x17E32710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCallback"; using Fn = Fn_remove_OnCallback; };
    static ::System::Void remove_OnCallback(::CriWare::CriAtomExSequencer__EventCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSEQUENCER_REMOVE_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__EventCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSEQUENCER_REMOVE_ONCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEventCallback = ::System::Void (*)(::CriWare::CriAtomExSequencer__EventCbFunc*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEventCallback { static constexpr ::std::uintptr_t rva = 0x17E3CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEventCallback"; using Fn = Fn_SetEventCallback; };
    static ::System::Void SetEventCallback(::CriWare::CriAtomExSequencer__EventCbFunc* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSEQUENCER_SETEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExSequencer__EventCbFunc*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSEQUENCER_SETEVENTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExSequencer) == 0x10, "CriAtomExSequencer size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
