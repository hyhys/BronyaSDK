#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLDCBKIIFJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1728BA10)
#define FLDCBKIIFJB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1728BA40)
#define FLDCBKIIFJB_JDFGMNCMFLK_OFFSET UNITYSDK_OFFSET(0x1728C480)
#define FLDCBKIIFJB_EGAJLEGOJPC_OFFSET UNITYSDK_OFFSET(0x1728C3A0)

namespace offsets {
struct FLDCBKIIFJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728BA10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1728BA40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JDFGMNCMFLK = 0x1728C480u;
    static constexpr ::std::uintptr_t kRva_EGAJLEGOJPC = 0x1728C3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLDCBKIIFJB_TypeDefinitionIndex = 55704u;
#pragma pack(push, 1)
class FLDCBKIIFJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TraceOrigamiByColony*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TraceOrigamiByColony* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCBKIIFJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TraceOrigamiByColony*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCBKIIFJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1728BA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCBKIIFJB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCBKIIFJB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JDFGMNCMFLK = ::System::Void (*)(void*, ::RPG::Client::MapPropDef*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDFGMNCMFLK { static constexpr ::std::uintptr_t rva = 0x1728C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDFGMNCMFLK"; using Fn = Fn_JDFGMNCMFLK; };
    ::System::Void JDFGMNCMFLK(::RPG::Client::MapPropDef* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCBKIIFJB_JDFGMNCMFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapPropDef*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCBKIIFJB_JDFGMNCMFLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGAJLEGOJPC = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EGAJLEGOJPC { static constexpr ::std::uintptr_t rva = 0x1728C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGAJLEGOJPC"; using Fn = Fn_EGAJLEGOJPC; };
    ::System::Void EGAJLEGOJPC(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCBKIIFJB_EGAJLEGOJPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCBKIIFJB_EGAJLEGOJPC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
