#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALNEOFKDBEP_CTOR_OFFSET UNITYSDK_OFFSET(0x1708A2E0)
#define ALNEOFKDBEP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1708A360)
#define ALNEOFKDBEP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1708AA00)
#define ALNEOFKDBEP_EEBGFNCIAHB_OFFSET UNITYSDK_OFFSET(0x1708A6A0)
#define ALNEOFKDBEP_GOKOJHODEAK_OFFSET UNITYSDK_OFFSET(0x1708A7F0)

namespace offsets {
struct ALNEOFKDBEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54910u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELJIPLEAKAP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708A2E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1708A360u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1708AA00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EEBGFNCIAHB = 0x1708A6A0u;
    static constexpr ::std::uintptr_t kRva_GOKOJHODEAK = 0x1708A7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALNEOFKDBEP_TypeDefinitionIndex = 54910u;
#pragma pack(push, 1)
class ALNEOFKDBEP : public ::Il2CppObject {
public:
    using u_u_c = ::ALNEOFKDBEP__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* ELJIPLEAKAP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CBEDDLHCKLD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CBEDDLHCKLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNEOFKDBEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CBEDDLHCKLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNEOFKDBEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1708A360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNEOFKDBEP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNEOFKDBEP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1708AA00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNEOFKDBEP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNEOFKDBEP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EEBGFNCIAHB = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EEBGFNCIAHB { static constexpr ::std::uintptr_t rva = 0x1708A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBGFNCIAHB"; using Fn = Fn_EEBGFNCIAHB; };
    ::System::Void EEBGFNCIAHB(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNEOFKDBEP_EEBGFNCIAHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNEOFKDBEP_EEBGFNCIAHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOKOJHODEAK = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GOKOJHODEAK { static constexpr ::std::uintptr_t rva = 0x1708A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKOJHODEAK"; using Fn = Fn_GOKOJHODEAK; };
    ::System::Void GOKOJHODEAK(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNEOFKDBEP_GOKOJHODEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNEOFKDBEP_GOKOJHODEAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALNEOFKDBEP) == 0x30, "ALNEOFKDBEP size mismatch");
static_assert(offsetof(ALNEOFKDBEP, ELJIPLEAKAP) == 0x28, "ALNEOFKDBEP.ELJIPLEAKAP offset mismatch");
UNITYSDK_DIAG_POP
