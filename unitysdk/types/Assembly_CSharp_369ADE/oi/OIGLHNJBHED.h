#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIGLHNJBHED_CTOR_OFFSET UNITYSDK_OFFSET(0xCF7BA90)
#define OIGLHNJBHED_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF7B9E0)
#define OIGLHNJBHED_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF7BA40)

namespace offsets {
struct OIGLHNJBHED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57556u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF7BA90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF7B9E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF7BA40u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIGLHNJBHED_TypeDefinitionIndex = 57556u;
#pragma pack(push, 1)
class OIGLHNJBHED : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::RPG::GameCore::SkillData* IJGAPCNDIAG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF7BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGLHNJBHED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGLHNJBHED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF7B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGLHNJBHED_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGLHNJBHED_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF7BA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGLHNJBHED_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGLHNJBHED_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIGLHNJBHED) == 0x20, "OIGLHNJBHED size mismatch");
static_assert(offsetof(OIGLHNJBHED, MCLLALGABAB) == 0x10, "OIGLHNJBHED.MCLLALGABAB offset mismatch");
static_assert(offsetof(OIGLHNJBHED, IJGAPCNDIAG) == 0x18, "OIGLHNJBHED.IJGAPCNDIAG offset mismatch");
UNITYSDK_DIAG_POP
