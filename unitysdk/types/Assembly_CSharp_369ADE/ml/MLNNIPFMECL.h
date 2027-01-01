#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMBPBAHKLDB.h"

#define MLNNIPFMECL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA08F40)
#define MLNNIPFMECL_INTERNALINVOKE_OFFSET UNITYSDK_OFFSET(0xCA08F50)

namespace offsets {
struct MLNNIPFMECL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCHONPLAABC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA08F40u;
    static constexpr ::std::uintptr_t kRva_InternalInvoke = 0xCA08F50u;
    static constexpr int kSlot_InternalInvoke = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLNNIPFMECL_TypeDefinitionIndex = 76491u;
#pragma pack(push, 1)
class MLNNIPFMECL : public ::GMBPBAHKLDB {
public:
    ::RPG::Client::NotifyHandler* GCHONPLAABC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA08F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NotifyType a1, ::RPG::Client::NotifyHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNNIPFMECL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNNIPFMECL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalInvoke = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InternalInvoke { static constexpr ::std::uintptr_t rva = 0xCA08F50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "InternalInvoke"; using Fn = Fn_InternalInvoke; };
    ::System::Void InternalInvoke(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNNIPFMECL_INTERNALINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNNIPFMECL_INTERNALINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalInvoke(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLNNIPFMECL) == 0x20, "MLNNIPFMECL size mismatch");
static_assert(offsetof(MLNNIPFMECL, GCHONPLAABC) == 0x18, "MLNNIPFMECL.GCHONPLAABC offset mismatch");
UNITYSDK_DIAG_POP
