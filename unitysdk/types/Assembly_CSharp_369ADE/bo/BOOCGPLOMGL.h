#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGCNFOOAFPO.h"

#define BOOCGPLOMGL_CTOR_OFFSET UNITYSDK_OFFSET(0xD14EB20)
#define BOOCGPLOMGL_INTERNALINVOKE_OFFSET UNITYSDK_OFFSET(0xD14EBA0)

namespace offsets {
struct BOOCGPLOMGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76494u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFCIMLKKMEE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14EB20u;
    static constexpr ::std::uintptr_t kRva_InternalInvoke = 0xD14EBA0u;
    static constexpr int kSlot_InternalInvoke = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOOCGPLOMGL_TypeDefinitionIndex = 76494u;
#pragma pack(push, 1)
class BOOCGPLOMGL : public ::DGCNFOOAFPO {
public:
    ::System::Action* KFCIMLKKMEE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::GameCore::EventType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, ::RPG::GameCore::EventType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOCGPLOMGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::GameCore::EventType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOCGPLOMGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalInvoke = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_InternalInvoke { static constexpr ::std::uintptr_t rva = 0xD14EBA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InternalInvoke"; using Fn = Fn_InternalInvoke; };
    ::System::Void InternalInvoke(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOCGPLOMGL_INTERNALINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOCGPLOMGL_INTERNALINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalInvoke(::EKFMIDBJDIA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOOCGPLOMGL) == 0x28, "BOOCGPLOMGL size mismatch");
static_assert(offsetof(BOOCGPLOMGL, KFCIMLKKMEE) == 0x20, "BOOCGPLOMGL.KFCIMLKKMEE offset mismatch");
UNITYSDK_DIAG_POP
