#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMBPBAHKLDB.h"

#define INIONJGMHMA_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA96C0)
#define INIONJGMHMA_INTERNALINVOKE_OFFSET UNITYSDK_OFFSET(0xBEA9740)

namespace offsets {
struct INIONJGMHMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFCIMLKKMEE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA96C0u;
    static constexpr ::std::uintptr_t kRva_InternalInvoke = 0xBEA9740u;
    static constexpr int kSlot_InternalInvoke = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INIONJGMHMA_TypeDefinitionIndex = 76492u;
#pragma pack(push, 1)
class INIONJGMHMA : public ::GMBPBAHKLDB {
public:
    ::System::Action* KFCIMLKKMEE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, ::RPG::Client::NotifyType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIONJGMHMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIONJGMHMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalInvoke = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InternalInvoke { static constexpr ::std::uintptr_t rva = 0xBEA9740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "InternalInvoke"; using Fn = Fn_InternalInvoke; };
    ::System::Void InternalInvoke(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIONJGMHMA_INTERNALINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIONJGMHMA_INTERNALINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalInvoke(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INIONJGMHMA) == 0x20, "INIONJGMHMA size mismatch");
static_assert(offsetof(INIONJGMHMA, KFCIMLKKMEE) == 0x18, "INIONJGMHMA.KFCIMLKKMEE offset mismatch");
UNITYSDK_DIAG_POP
