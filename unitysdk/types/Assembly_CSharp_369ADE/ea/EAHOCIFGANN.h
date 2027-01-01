#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sy/SyncCheckItemBase.h"

#define EAHOCIFGANN_CTOR_OFFSET UNITYSDK_OFFSET(0x14B07600)
#define EAHOCIFGANN_GET_ISTICKABLE_OFFSET UNITYSDK_OFFSET(0x14B07500)
#define EAHOCIFGANN_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0x14B07510)
#define EAHOCIFGANN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14B07590)

namespace offsets {
struct EAHOCIFGANN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62295u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B07600u;
    static constexpr ::std::uintptr_t kRva_get_IsTickable = 0x14B07500u;
    static constexpr int kSlot_get_IsTickable = 15;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0x14B07510u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_ToString = 0x14B07590u;
    static constexpr int kSlot_ToString = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAHOCIFGANN_TypeDefinitionIndex = 62295u;
#pragma pack(push, 1)
class EAHOCIFGANN : public ::RPG::Client::SyncCheckItemBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B07600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHOCIFGANN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHOCIFGANN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTickable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTickable { static constexpr ::std::uintptr_t rva = 0x14B07500u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsTickable"; using Fn = Fn_get_IsTickable; };
    ::System::Boolean get_IsTickable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHOCIFGANN_GET_ISTICKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHOCIFGANN_GET_ISTICKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTickable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0x14B07510u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHOCIFGANN_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHOCIFGANN_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x14B07590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHOCIFGANN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHOCIFGANN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAHOCIFGANN) == 0x10, "EAHOCIFGANN size mismatch");
UNITYSDK_DIAG_POP
