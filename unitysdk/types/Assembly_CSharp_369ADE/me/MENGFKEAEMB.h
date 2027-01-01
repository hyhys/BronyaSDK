#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKPPDDOFADO.h"

#define MENGFKEAEMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC916360)
#define MENGFKEAEMB_LNEPAFGAPJH_OFFSET UNITYSDK_OFFSET(0xC916390)
#define MENGFKEAEMB_JKHEOBBHGNH_OFFSET UNITYSDK_OFFSET(0xC916B30)
#define MENGFKEAEMB_FIPJEMDGMAO_OFFSET UNITYSDK_OFFSET(0xC9171E0)

namespace offsets {
struct MENGFKEAEMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68018u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAHCEGHHCKB = 0x20u;
    static constexpr ::std::size_t kField_BABBJILOOAL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC916360u;
    static constexpr ::std::uintptr_t kRva_LNEPAFGAPJH = 0xC916390u;
    static constexpr int kSlot_LNEPAFGAPJH = 5;
    static constexpr ::std::uintptr_t kRva_JKHEOBBHGNH = 0xC916B30u;
    static constexpr ::std::uintptr_t kRva_FIPJEMDGMAO = 0xC9171E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MENGFKEAEMB_TypeDefinitionIndex = 68018u;
#pragma pack(push, 1)
class MENGFKEAEMB : public ::KKPPDDOFADO {
public:
    ::RPG::Client::GridFightRole* IAHCEGHHCKB; // 0x20
    ::NDPFOOJIAIJ* BABBJILOOAL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC916360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENGFKEAEMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENGFKEAEMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNEPAFGAPJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNEPAFGAPJH { static constexpr ::std::uintptr_t rva = 0xC916390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNEPAFGAPJH"; using Fn = Fn_LNEPAFGAPJH; };
    ::System::Void LNEPAFGAPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENGFKEAEMB_LNEPAFGAPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENGFKEAEMB_LNEPAFGAPJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNEPAFGAPJH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JKHEOBBHGNH = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JKHEOBBHGNH { static constexpr ::std::uintptr_t rva = 0xC916B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHEOBBHGNH"; using Fn = Fn_JKHEOBBHGNH; };
    ::System::Void JKHEOBBHGNH(::RPG::Client::GridFightRole* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENGFKEAEMB_JKHEOBBHGNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENGFKEAEMB_JKHEOBBHGNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIPJEMDGMAO = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>*, const ::MethodInfo*);
    struct Hook_FIPJEMDGMAO { static constexpr ::std::uintptr_t rva = 0xC9171E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPJEMDGMAO"; using Fn = Fn_FIPJEMDGMAO; };
    ::System::Void FIPJEMDGMAO(::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MENGFKEAEMB_FIPJEMDGMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MENGFKEAEMB_FIPJEMDGMAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MENGFKEAEMB) == 0x30, "MENGFKEAEMB size mismatch");
static_assert(offsetof(MENGFKEAEMB, IAHCEGHHCKB) == 0x20, "MENGFKEAEMB.IAHCEGHHCKB offset mismatch");
static_assert(offsetof(MENGFKEAEMB, BABBJILOOAL) == 0x28, "MENGFKEAEMB.BABBJILOOAL offset mismatch");
UNITYSDK_DIAG_POP
