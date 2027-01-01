#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODLJOLJDLNI.h"

#define HALDMBFAOFN_CTOR_OFFSET UNITYSDK_OFFSET(0x17636090)
#define HALDMBFAOFN_HKILPOPCDPJ_OFFSET UNITYSDK_OFFSET(0x17635FF0)

namespace offsets {
struct HALDMBFAOFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17636090u;
    static constexpr ::std::uintptr_t kRva_HKILPOPCDPJ = 0x17635FF0u;
    static constexpr int kSlot_HKILPOPCDPJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HALDMBFAOFN_TypeDefinitionIndex = 79926u;
#pragma pack(push, 1)
class HALDMBFAOFN : public ::ODLJOLJDLNI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17636090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDMBFAOFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDMBFAOFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKILPOPCDPJ = ::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKILPOPCDPJ { static constexpr ::std::uintptr_t rva = 0x17635FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HKILPOPCDPJ"; using Fn = Fn_HKILPOPCDPJ; };
    ::System::String* HKILPOPCDPJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDMBFAOFN_HKILPOPCDPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDMBFAOFN_HKILPOPCDPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_HKILPOPCDPJ(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HALDMBFAOFN) == 0x10, "HALDMBFAOFN size mismatch");
UNITYSDK_DIAG_POP
