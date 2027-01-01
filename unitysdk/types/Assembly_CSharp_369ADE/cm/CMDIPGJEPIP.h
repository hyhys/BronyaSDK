#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ha/HALHKJLBIKJ.h"

#define CMDIPGJEPIP_CTOR_OFFSET UNITYSDK_OFFSET(0xED70730)
#define CMDIPGJEPIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xED706C0)
#define CMDIPGJEPIP_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xED70740)

namespace offsets {
struct CMDIPGJEPIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79988u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED70730u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xED706C0u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xED70740u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMDIPGJEPIP_TypeDefinitionIndex = 79988u;
#pragma pack(push, 1)
class CMDIPGJEPIP : public ::HALHKJLBIKJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBFGHNLMEDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED70730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBFGHNLMEDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDIPGJEPIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFGHNLMEDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDIPGJEPIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CMDIPGJEPIP* (*)(::JBFGHNLMEDI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xED706C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CMDIPGJEPIP* BPLPBPMEODA(::JBFGHNLMEDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDIPGJEPIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMDIPGJEPIP* (*)(::JBFGHNLMEDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDIPGJEPIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xED70740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDIPGJEPIP_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDIPGJEPIP_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMDIPGJEPIP) == 0x18, "CMDIPGJEPIP size mismatch");
UNITYSDK_DIAG_POP
