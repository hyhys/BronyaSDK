#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFCKAAKHBKG_CTOR_OFFSET UNITYSDK_OFFSET(0x162E1F60)
#define EFCKAAKHBKG_LLGAFJEJLEA_OFFSET UNITYSDK_OFFSET(0x162E1F80)
#define EFCKAAKHBKG_OBHHNAKALGL_OFFSET UNITYSDK_OFFSET(0x162E21C0)

namespace offsets {
struct EFCKAAKHBKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86952u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x10u;
    static constexpr ::std::size_t kField_LIIFJAEMFDP = 0x18u;
    static constexpr ::std::size_t kField_CKHDGEHELHN = 0x20u;
    static constexpr ::std::size_t kField_IJPANNPNBFG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E1F60u;
    static constexpr ::std::uintptr_t kRva_LLGAFJEJLEA = 0x162E1F80u;
    static constexpr ::std::uintptr_t kRva_OBHHNAKALGL = 0x162E21C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFCKAAKHBKG_TypeDefinitionIndex = 86952u;
#pragma pack(push, 1)
class EFCKAAKHBKG : public ::Il2CppObject {
public:
    using m_Iterate_d_u_6 = ::EFCKAAKHBKG__m_Iterate_d_u_6;
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x10
    ::ICONDBACCHJ* LIIFJAEMFDP; // 0x18
    ::KNOOGHJPPBL* CKHDGEHELHN; // 0x20
    ::ENJKEDGCLJF* IJPANNPNBFG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNOOGHJPPBL*, ::AJHEFPNNKKC*, ::ENJKEDGCLJF*, ::ICONDBACCHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNOOGHJPPBL* a1, ::AJHEFPNNKKC* a2, ::ENJKEDGCLJF* a3, ::ICONDBACCHJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCKAAKHBKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNOOGHJPPBL*, ::AJHEFPNNKKC*, ::ENJKEDGCLJF*, ::ICONDBACCHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCKAAKHBKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LLGAFJEJLEA = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_LLGAFJEJLEA { static constexpr ::std::uintptr_t rva = 0x162E1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLGAFJEJLEA"; using Fn = Fn_LLGAFJEJLEA; };
    ::RPG::AvatarSystem::IAvatar* LLGAFJEJLEA(::JLCJBFLKOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCKAAKHBKG_LLGAFJEJLEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCKAAKHBKG_LLGAFJEJLEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBHHNAKALGL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OBHHNAKALGL { static constexpr ::std::uintptr_t rva = 0x162E21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHHNAKALGL"; using Fn = Fn_OBHHNAKALGL; };
    ::Il2CppObject* OBHHNAKALGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCKAAKHBKG_OBHHNAKALGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCKAAKHBKG_OBHHNAKALGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFCKAAKHBKG) == 0x30, "EFCKAAKHBKG size mismatch");
static_assert(offsetof(EFCKAAKHBKG, MOHKEEEHFOB) == 0x10, "EFCKAAKHBKG.MOHKEEEHFOB offset mismatch");
static_assert(offsetof(EFCKAAKHBKG, LIIFJAEMFDP) == 0x18, "EFCKAAKHBKG.LIIFJAEMFDP offset mismatch");
static_assert(offsetof(EFCKAAKHBKG, CKHDGEHELHN) == 0x20, "EFCKAAKHBKG.CKHDGEHELHN offset mismatch");
static_assert(offsetof(EFCKAAKHBKG, IJPANNPNBFG) == 0x28, "EFCKAAKHBKG.IJPANNPNBFG offset mismatch");
UNITYSDK_DIAG_POP
