#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBALOBOFCED_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C2CB0)
#define DBALOBOFCED_NLKOAFJCKNP_OFFSET UNITYSDK_OFFSET(0xF5C2D60)
#define DBALOBOFCED_JEBDAFCDCIO_OFFSET UNITYSDK_OFFSET(0xF5C3010)
#define DBALOBOFCED_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0xF5C3080)
#define DBALOBOFCED_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0xF5C3140)
#define DBALOBOFCED_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5C3190)

namespace offsets {
struct DBALOBOFCED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79025u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_JNGJMNHJCKG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5C2CB0u;
    static constexpr ::std::uintptr_t kRva_NLKOAFJCKNP = 0xF5C2D60u;
    static constexpr ::std::uintptr_t kRva_JEBDAFCDCIO = 0xF5C3010u;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0xF5C3080u;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0xF5C3140u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5C3190u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBALOBOFCED_TypeDefinitionIndex = 79025u;
#pragma pack(push, 1)
class DBALOBOFCED : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::UInt32 JNGJMNHJCKG; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5C2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBALOBOFCED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBALOBOFCED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLKOAFJCKNP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLKOAFJCKNP { static constexpr ::std::uintptr_t rva = 0xF5C2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKOAFJCKNP"; using Fn = Fn_NLKOAFJCKNP; };
    ::System::Void NLKOAFJCKNP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBALOBOFCED_NLKOAFJCKNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBALOBOFCED_NLKOAFJCKNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEBDAFCDCIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEBDAFCDCIO { static constexpr ::std::uintptr_t rva = 0xF5C3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBDAFCDCIO"; using Fn = Fn_JEBDAFCDCIO; };
    ::System::Void JEBDAFCDCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBALOBOFCED_JEBDAFCDCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBALOBOFCED_JEBDAFCDCIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0xF5C3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBALOBOFCED_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBALOBOFCED_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0xF5C3140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBALOBOFCED_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBALOBOFCED_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5C3190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBALOBOFCED_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBALOBOFCED_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBALOBOFCED) == 0x20, "DBALOBOFCED size mismatch");
static_assert(offsetof(DBALOBOFCED, LIOAPMDFLPL) == 0x10, "DBALOBOFCED.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(DBALOBOFCED, JNGJMNHJCKG) == 0x18, "DBALOBOFCED.JNGJMNHJCKG offset mismatch");
UNITYSDK_DIAG_POP
