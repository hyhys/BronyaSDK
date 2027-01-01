#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define HGKDGEHABDA_LEOPGBMANFL_CTOR_OFFSET UNITYSDK_OFFSET(0x17767270)
#define HGKDGEHABDA_LEOPGBMANFL_INVOKE_OFFSET UNITYSDK_OFFSET(0x17766A80)
#define HGKDGEHABDA_LEOPGBMANFL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x177672E0)
#define HGKDGEHABDA_LEOPGBMANFL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x17767390)

namespace offsets {
struct HGKDGEHABDA__LEOPGBMANFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68093u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17767270u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x17766A80u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x177672E0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x17767390u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGKDGEHABDA__LEOPGBMANFL_TypeDefinitionIndex = 68093u;
#pragma pack(push, 1)
class HGKDGEHABDA__LEOPGBMANFL : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17767270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_LEOPGBMANFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_LEOPGBMANFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x17766A80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Boolean Invoke(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleChangeType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_LEOPGBMANFL_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_LEOPGBMANFL_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Invoke(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleChangeType* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x177672E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleChangeType* a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_LEOPGBMANFL_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::GridFightRoleChangeType*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_LEOPGBMANFL_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightRoleChangeType* a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5);
    }
    using Fn_EndInvoke = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleChangeType*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x17767390u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Boolean EndInvoke(::RPG::Client::GridFightRoleChangeType* a1, ::System::IAsyncResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKDGEHABDA_LEOPGBMANFL_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleChangeType*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKDGEHABDA_LEOPGBMANFL_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EndInvoke(::RPG::Client::GridFightRoleChangeType* a1, ::System::IAsyncResult* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGKDGEHABDA__LEOPGBMANFL) == 0x70, "HGKDGEHABDA__LEOPGBMANFL size mismatch");
UNITYSDK_DIAG_POP
