#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBNONEGEOMC__MBBDEOEGBDE.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define LLGDCBBPCOK_KNENMKIKAIC_CTOR_OFFSET UNITYSDK_OFFSET(0xC774A50)
#define LLGDCBBPCOK_KNENMKIKAIC_INVOKE_OFFSET UNITYSDK_OFFSET(0xC7749A0)
#define LLGDCBBPCOK_KNENMKIKAIC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC774AC0)
#define LLGDCBBPCOK_KNENMKIKAIC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC774B30)

namespace offsets {
struct LLGDCBBPCOK__KNENMKIKAIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54004u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC774A50u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xC7749A0u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0xC774AC0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0xC774B30u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLGDCBBPCOK__KNENMKIKAIC_TypeDefinitionIndex = 54004u;
#pragma pack(push, 1)
class LLGDCBBPCOK__KNENMKIKAIC : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC774A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_KNENMKIKAIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_KNENMKIKAIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::KBNONEGEOMC__MBBDEOEGBDE, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xC7749A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::KBNONEGEOMC__MBBDEOEGBDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_KNENMKIKAIC_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBNONEGEOMC__MBBDEOEGBDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_KNENMKIKAIC_INVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::KBNONEGEOMC__MBBDEOEGBDE a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::KBNONEGEOMC__MBBDEOEGBDE, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0xC774AC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::KBNONEGEOMC__MBBDEOEGBDE a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_KNENMKIKAIC_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::KBNONEGEOMC__MBBDEOEGBDE, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_KNENMKIKAIC_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::KBNONEGEOMC__MBBDEOEGBDE a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0xC774B30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGDCBBPCOK_KNENMKIKAIC_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGDCBBPCOK_KNENMKIKAIC_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLGDCBBPCOK__KNENMKIKAIC) == 0x70, "LLGDCBBPCOK__KNENMKIKAIC size mismatch");
UNITYSDK_DIAG_POP
