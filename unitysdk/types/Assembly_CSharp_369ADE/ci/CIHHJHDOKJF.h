#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jb/JBNOOOMNDEJ.h"

#define CIHHJHDOKJF_CTOR_OFFSET UNITYSDK_OFFSET(0xE5490D0)
#define CIHHJHDOKJF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE549060)
#define CIHHJHDOKJF_DJNGFBIEHIA_OFFSET UNITYSDK_OFFSET(0xE5490E0)

namespace offsets {
struct CIHHJHDOKJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68548u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5490D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE549060u;
    static constexpr ::std::uintptr_t kRva_DJNGFBIEHIA = 0xE5490E0u;
    static constexpr int kSlot_DJNGFBIEHIA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIHHJHDOKJF_TypeDefinitionIndex = 68548u;
#pragma pack(push, 1)
class CIHHJHDOKJF : public ::JBNOOOMNDEJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5490D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIHHJHDOKJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIHHJHDOKJF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CIHHJHDOKJF* (*)(::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE549060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CIHHJHDOKJF* BPLPBPMEODA(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIHHJHDOKJF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIHHJHDOKJF* (*)(::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIHHJHDOKJF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJNGFBIEHIA = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DJNGFBIEHIA { static constexpr ::std::uintptr_t rva = 0xE5490E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJNGFBIEHIA"; using Fn = Fn_DJNGFBIEHIA; };
    ::System::Boolean DJNGFBIEHIA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIHHJHDOKJF_DJNGFBIEHIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIHHJHDOKJF_DJNGFBIEHIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJNGFBIEHIA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIHHJHDOKJF) == 0x18, "CIHHJHDOKJF size mismatch");
UNITYSDK_DIAG_POP
