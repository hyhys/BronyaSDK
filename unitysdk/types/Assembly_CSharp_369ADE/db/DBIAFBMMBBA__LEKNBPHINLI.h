#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define DBIAFBMMBBA_LEKNBPHINLI_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D7170)
#define DBIAFBMMBBA_LEKNBPHINLI_INVOKE_OFFSET UNITYSDK_OFFSET(0xF5D6D50)
#define DBIAFBMMBBA_LEKNBPHINLI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xF5D71E0)
#define DBIAFBMMBBA_LEKNBPHINLI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xF5D7260)

namespace offsets {
struct DBIAFBMMBBA__LEKNBPHINLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84241u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D7170u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xF5D6D50u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0xF5D71E0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0xF5D7260u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBIAFBMMBBA__LEKNBPHINLI_TypeDefinitionIndex = 84241u;
#pragma pack(push, 1)
class DBIAFBMMBBA__LEKNBPHINLI : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_LEKNBPHINLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_LEKNBPHINLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Action* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xF5D6D50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Action* Invoke(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::IAJGGEMFOMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_LEKNBPHINLI_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_LEKNBPHINLI_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Action* CallVirtual_Invoke(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::IAJGGEMFOMB* a2) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::IAJGGEMFOMB*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0xF5D71E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::IAJGGEMFOMB* a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_LEKNBPHINLI_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::IAJGGEMFOMB*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_LEKNBPHINLI_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::IAJGGEMFOMB* a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4);
    }
    using Fn_EndInvoke = ::System::Action* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0xF5D7260u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Action* EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_LEKNBPHINLI_ENDINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_LEKNBPHINLI_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Action* CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBIAFBMMBBA__LEKNBPHINLI) == 0x70, "DBIAFBMMBBA__LEKNBPHINLI size mismatch");
UNITYSDK_DIAG_POP
