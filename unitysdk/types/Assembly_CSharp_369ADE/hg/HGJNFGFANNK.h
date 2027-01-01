#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODLJOLJDLNI.h"

#define HGJNFGFANNK_CTOR_OFFSET UNITYSDK_OFFSET(0x17765B70)
#define HGJNFGFANNK_HKILPOPCDPJ_OFFSET UNITYSDK_OFFSET(0x17765A70)

namespace offsets {
struct HGJNFGFANNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79931u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17765B70u;
    static constexpr ::std::uintptr_t kRva_HKILPOPCDPJ = 0x17765A70u;
    static constexpr int kSlot_HKILPOPCDPJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGJNFGFANNK_TypeDefinitionIndex = 79931u;
#pragma pack(push, 1)
class HGJNFGFANNK : public ::ODLJOLJDLNI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17765B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJNFGFANNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJNFGFANNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKILPOPCDPJ = ::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKILPOPCDPJ { static constexpr ::std::uintptr_t rva = 0x17765A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HKILPOPCDPJ"; using Fn = Fn_HKILPOPCDPJ; };
    ::System::String* HKILPOPCDPJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJNFGFANNK_HKILPOPCDPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJNFGFANNK_HKILPOPCDPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_HKILPOPCDPJ(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGJNFGFANNK) == 0x10, "HGJNFGFANNK size mismatch");
UNITYSDK_DIAG_POP
