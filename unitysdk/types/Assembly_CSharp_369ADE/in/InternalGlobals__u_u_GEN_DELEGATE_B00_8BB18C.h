#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_CTOR_OFFSET UNITYSDK_OFFSET(0x1666DC70)
#define XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_INVOKE_OFFSET UNITYSDK_OFFSET(0x1666DD60)
#define XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1666DD70)
#define XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1666DDA0)

namespace XLua {
namespace offsets {
struct InternalGlobals__u_u_GEN_DELEGATE_B00_8BB18C14_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52287u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1666DC70u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1666DD60u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x1666DD70u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x1666DDA0u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalGlobals__u_u_GEN_DELEGATE_B00_8BB18C14_TypeDefinitionIndex = 52287u;
#pragma pack(push, 1)
class InternalGlobals__u_u_GEN_DELEGATE_B00_8BB18C14 : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1666DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, ::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1666DD60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* Invoke(::RPG::Client::Pet::IPetInstanceRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, ::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_INVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* CallVirtual_Invoke(::RPG::Client::Pet::IPetInstanceRepository* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::RPG::Client::Pet::IPetInstanceRepository*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x1666DD70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::RPG::Client::Pet::IPetInstanceRepository* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::RPG::Client::Pet::IPetInstanceRepository*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::RPG::Client::Pet::IPetInstanceRepository* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_EndInvoke = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x1666DDA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_ENDINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_8BB18C14_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalGlobals__u_u_GEN_DELEGATE_B00_8BB18C14) == 0x70, "InternalGlobals__u_u_GEN_DELEGATE_B00_8BB18C14 size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
