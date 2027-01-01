#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyBlockAttachmentType.h"

#define PMNODEHAEDC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4827C0)
#define PMNODEHAEDC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD482740)

namespace offsets {
struct PMNODEHAEDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64888u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HECHBDHCCPH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4827C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD482740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMNODEHAEDC_TypeDefinitionIndex = 64888u;
#pragma pack(push, 1)
class PMNODEHAEDC : public ::Il2CppObject {
public:
    ::RPG::Client::AlleyBlockAttachmentType HECHBDHCCPH; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4827C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMNODEHAEDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMNODEHAEDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PMNODEHAEDC* (*)(::RPG::GameCore::AlleyBaseGridItemData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD482740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PMNODEHAEDC* BPLPBPMEODA(::RPG::GameCore::AlleyBaseGridItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMNODEHAEDC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMNODEHAEDC* (*)(::RPG::GameCore::AlleyBaseGridItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMNODEHAEDC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMNODEHAEDC) == 0x18, "PMNODEHAEDC size mismatch");
static_assert(offsetof(PMNODEHAEDC, HECHBDHCCPH) == 0x10, "PMNODEHAEDC.HECHBDHCCPH offset mismatch");
UNITYSDK_DIAG_POP
