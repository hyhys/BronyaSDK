#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jb/JBNOOOMNDEJ.h"

#define FLCANMJONKF_CTOR_OFFSET UNITYSDK_OFFSET(0x172890D0)
#define FLCANMJONKF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17289060)
#define FLCANMJONKF_DJNGFBIEHIA_OFFSET UNITYSDK_OFFSET(0x172890E0)

namespace offsets {
struct FLCANMJONKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68549u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172890D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17289060u;
    static constexpr ::std::uintptr_t kRva_DJNGFBIEHIA = 0x172890E0u;
    static constexpr int kSlot_DJNGFBIEHIA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLCANMJONKF_TypeDefinitionIndex = 68549u;
#pragma pack(push, 1)
class FLCANMJONKF : public ::JBNOOOMNDEJ {
public:
    using u_u_c = ::FLCANMJONKF__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172890D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCANMJONKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCANMJONKF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FLCANMJONKF* (*)(::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17289060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FLCANMJONKF* BPLPBPMEODA(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCANMJONKF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLCANMJONKF* (*)(::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCANMJONKF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJNGFBIEHIA = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DJNGFBIEHIA { static constexpr ::std::uintptr_t rva = 0x172890E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJNGFBIEHIA"; using Fn = Fn_DJNGFBIEHIA; };
    ::System::Boolean DJNGFBIEHIA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLCANMJONKF_DJNGFBIEHIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLCANMJONKF_DJNGFBIEHIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJNGFBIEHIA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLCANMJONKF) == 0x18, "FLCANMJONKF size mismatch");
UNITYSDK_DIAG_POP
