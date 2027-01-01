#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIBCHBGOKLB_CTOR_OFFSET UNITYSDK_OFFSET(0x109D6990)
#define DIBCHBGOKLB_LNEPAFGAPJH_OFFSET UNITYSDK_OFFSET(0x109D6A70)
#define DIBCHBGOKLB_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0x109D6BC0)

namespace offsets {
struct DIBCHBGOKLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INKLGHHCKIK = 0x10u;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D6990u;
    static constexpr ::std::uintptr_t kRva_LNEPAFGAPJH = 0x109D6A70u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0x109D6BC0u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBCHBGOKLB_TypeDefinitionIndex = 68365u;
#pragma pack(push, 1)
class DIBCHBGOKLB : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTraitElationEffect* INKLGHHCKIK; // 0x10
    ::CIEEHMBGEIF* IAFNNMFIMOI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitElationEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBCHBGOKLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBCHBGOKLB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNEPAFGAPJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNEPAFGAPJH { static constexpr ::std::uintptr_t rva = 0x109D6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEPAFGAPJH"; using Fn = Fn_LNEPAFGAPJH; };
    ::System::Void LNEPAFGAPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBCHBGOKLB_LNEPAFGAPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBCHBGOKLB_LNEPAFGAPJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0x109D6BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBCHBGOKLB_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBCHBGOKLB_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBCHBGOKLB) == 0x20, "DIBCHBGOKLB size mismatch");
static_assert(offsetof(DIBCHBGOKLB, INKLGHHCKIK) == 0x10, "DIBCHBGOKLB.INKLGHHCKIK offset mismatch");
static_assert(offsetof(DIBCHBGOKLB, IAFNNMFIMOI) == 0x18, "DIBCHBGOKLB.IAFNNMFIMOI offset mismatch");
UNITYSDK_DIAG_POP
