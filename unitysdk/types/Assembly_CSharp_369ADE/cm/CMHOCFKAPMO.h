#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ha/HALHKJLBIKJ.h"

#define CMHOCFKAPMO_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD31A0)
#define CMHOCFKAPMO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEFD3130)
#define CMHOCFKAPMO_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xEFD31B0)

namespace offsets {
struct CMHOCFKAPMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79987u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD31A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEFD3130u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xEFD31B0u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMHOCFKAPMO_TypeDefinitionIndex = 79987u;
#pragma pack(push, 1)
class CMHOCFKAPMO : public ::HALHKJLBIKJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBFGHNLMEDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBFGHNLMEDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHOCFKAPMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFGHNLMEDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHOCFKAPMO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CMHOCFKAPMO* (*)(::JBFGHNLMEDI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEFD3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CMHOCFKAPMO* BPLPBPMEODA(::JBFGHNLMEDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHOCFKAPMO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMHOCFKAPMO* (*)(::JBFGHNLMEDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHOCFKAPMO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xEFD31B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHOCFKAPMO_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHOCFKAPMO_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMHOCFKAPMO) == 0x18, "CMHOCFKAPMO size mismatch");
UNITYSDK_DIAG_POP
