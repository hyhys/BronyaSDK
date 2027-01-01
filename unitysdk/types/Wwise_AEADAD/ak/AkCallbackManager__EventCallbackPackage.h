#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCALLBACKMANAGER_EVENTCALLBACKPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x217287B0)
#define AKCALLBACKMANAGER_EVENTCALLBACKPACKAGE_CREATE_OFFSET UNITYSDK_OFFSET(0x21728650)

namespace offsets {
struct AkCallbackManager__EventCallbackPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cookie = 0x10u;
    static constexpr ::std::size_t kField_m_Callback = 0x18u;
    static constexpr ::std::size_t kField_m_playingID = 0x20u;
    static constexpr ::std::size_t kField_m_bNotifyEndOfEvent = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217287B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21728650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCallbackManager__EventCallbackPackage_TypeDefinitionIndex = 46729u;
#pragma pack(push, 1)
class AkCallbackManager__EventCallbackPackage : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Cookie; // 0x10
    ::AkCallbackManager__EventCallback* m_Callback; // 0x18
    ::System::UInt32 m_playingID; // 0x20
    ::System::Boolean m_bNotifyEndOfEvent; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217287B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_EVENTCALLBACKPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_EVENTCALLBACKPACKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::AkCallbackManager__EventCallbackPackage* (*)(::AkCallbackManager__EventCallback*, ::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21728650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::AkCallbackManager__EventCallbackPackage* Create(::AkCallbackManager__EventCallback* a1, ::Il2CppObject* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_EVENTCALLBACKPACKAGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCallbackManager__EventCallbackPackage* (*)(::AkCallbackManager__EventCallback*, ::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_EVENTCALLBACKPACKAGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCallbackManager__EventCallbackPackage) == 0x28, "AkCallbackManager__EventCallbackPackage size mismatch");
static_assert(offsetof(AkCallbackManager__EventCallbackPackage, m_Cookie) == 0x10, "AkCallbackManager__EventCallbackPackage.m_Cookie offset mismatch");
static_assert(offsetof(AkCallbackManager__EventCallbackPackage, m_Callback) == 0x18, "AkCallbackManager__EventCallbackPackage.m_Callback offset mismatch");
static_assert(offsetof(AkCallbackManager__EventCallbackPackage, m_playingID) == 0x20, "AkCallbackManager__EventCallbackPackage.m_playingID offset mismatch");
static_assert(offsetof(AkCallbackManager__EventCallbackPackage, m_bNotifyEndOfEvent) == 0x24, "AkCallbackManager__EventCallbackPackage.m_bNotifyEndOfEvent offset mismatch");
UNITYSDK_DIAG_POP
