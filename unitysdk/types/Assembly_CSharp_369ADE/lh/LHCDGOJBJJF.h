#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"

#define LHCDGOJBJJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC69D620)
#define LHCDGOJBJJF_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC69CCF0)
#define LHCDGOJBJJF_BDBBOLPMGAM_OFFSET UNITYSDK_OFFSET(0xC69CD90)
#define LHCDGOJBJJF_KKFKKOPCLBG_OFFSET UNITYSDK_OFFSET(0xC69CE70)
#define LHCDGOJBJJF_IHNPPBLPHBD_OFFSET UNITYSDK_OFFSET(0xC69CF00)
#define LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_2 UNITYSDK_OFFSET(0xC69CFC0)
#define LHCDGOJBJJF_NHGPJCHOIKJ_OFFSET UNITYSDK_OFFSET(0xC69D170)
#define LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_3 UNITYSDK_OFFSET(0xC69D310)
#define LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_4 UNITYSDK_OFFSET(0xC69D3C0)
#define LHCDGOJBJJF_NHGPJCHOIKJ_OFFSET_2 UNITYSDK_OFFSET(0xC69D4E0)

namespace offsets {
struct LHCDGOJBJJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56028u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDHJNCCINCN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC69D620u;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC69CCF0u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_BDBBOLPMGAM = 0xC69CD90u;
    static constexpr ::std::uintptr_t kRva_KKFKKOPCLBG = 0xC69CE70u;
    static constexpr ::std::uintptr_t kRva_IHNPPBLPHBD = 0xC69CF00u;
    static constexpr ::std::uintptr_t kRva_IHNPPBLPHBD_2 = 0xC69CFC0u;
    static constexpr ::std::uintptr_t kRva_NHGPJCHOIKJ = 0xC69D170u;
    static constexpr ::std::uintptr_t kRva_IHNPPBLPHBD_3 = 0xC69D310u;
    static constexpr ::std::uintptr_t kRva_IHNPPBLPHBD_4 = 0xC69D3C0u;
    static constexpr ::std::uintptr_t kRva_NHGPJCHOIKJ_2 = 0xC69D4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHCDGOJBJJF_TypeDefinitionIndex = 56028u;
#pragma pack(push, 1)
class LHCDGOJBJJF : public ::KIFCLJJAOFJ {
public:
    ::Il2CppList<::JENFBIIMILF*>* BDHJNCCINCN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC69D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC69CCF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BDBBOLPMGAM = ::System::Void (*)(void*, ::JENFBIIMILF*, const ::MethodInfo*);
    struct Hook_BDBBOLPMGAM { static constexpr ::std::uintptr_t rva = 0xC69CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBBOLPMGAM"; using Fn = Fn_BDBBOLPMGAM; };
    ::System::Void BDBBOLPMGAM(::JENFBIIMILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_BDBBOLPMGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JENFBIIMILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_BDBBOLPMGAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKFKKOPCLBG = ::System::Void (*)(void*, ::JENFBIIMILF*, const ::MethodInfo*);
    struct Hook_KKFKKOPCLBG { static constexpr ::std::uintptr_t rva = 0xC69CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFKKOPCLBG"; using Fn = Fn_KKFKKOPCLBG; };
    ::System::Void KKFKKOPCLBG(::JENFBIIMILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_KKFKKOPCLBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JENFBIIMILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_KKFKKOPCLBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHNPPBLPHBD = ::System::Boolean (*)(void*, ::RPG::GameCore::AttackType, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_IHNPPBLPHBD { static constexpr ::std::uintptr_t rva = 0xC69CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNPPBLPHBD"; using Fn = Fn_IHNPPBLPHBD; };
    ::System::Boolean IHNPPBLPHBD(::RPG::GameCore::AttackType a1, ::RPG::GameCore::AttackType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_IHNPPBLPHBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AttackType, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_IHNPPBLPHBD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHNPPBLPHBD_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::AttackType, ::Il2CppArray<::RPG::GameCore::AttackType>*, const ::MethodInfo*);
    struct Hook_IHNPPBLPHBD_2 { static constexpr ::std::uintptr_t rva = 0xC69CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNPPBLPHBD"; using Fn = Fn_IHNPPBLPHBD_2; };
    ::System::Boolean IHNPPBLPHBD_2(::RPG::GameCore::AttackType a1, ::Il2CppArray<::RPG::GameCore::AttackType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AttackType, ::Il2CppArray<::RPG::GameCore::AttackType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHGPJCHOIKJ = ::RPG::GameCore::AttackTypeMask (*)(void*, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_NHGPJCHOIKJ { static constexpr ::std::uintptr_t rva = 0xC69D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHGPJCHOIKJ"; using Fn = Fn_NHGPJCHOIKJ; };
    ::RPG::GameCore::AttackTypeMask NHGPJCHOIKJ(::RPG::GameCore::AttackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_NHGPJCHOIKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackTypeMask (*)(void*, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_NHGPJCHOIKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHNPPBLPHBD_3 = ::System::Boolean (*)(::BGMKDGACBNI*, ::RPG::GameCore::AttackType, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_IHNPPBLPHBD_3 { static constexpr ::std::uintptr_t rva = 0xC69D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNPPBLPHBD"; using Fn = Fn_IHNPPBLPHBD_3; };
    static ::System::Boolean IHNPPBLPHBD_3(::BGMKDGACBNI* a1, ::RPG::GameCore::AttackType a2, ::RPG::GameCore::AttackType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BGMKDGACBNI*, ::RPG::GameCore::AttackType, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IHNPPBLPHBD_4 = ::System::Boolean (*)(::BGMKDGACBNI*, ::RPG::GameCore::AttackType, ::Il2CppArray<::RPG::GameCore::AttackType>*, const ::MethodInfo*);
    struct Hook_IHNPPBLPHBD_4 { static constexpr ::std::uintptr_t rva = 0xC69D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNPPBLPHBD"; using Fn = Fn_IHNPPBLPHBD_4; };
    static ::System::Boolean IHNPPBLPHBD_4(::BGMKDGACBNI* a1, ::RPG::GameCore::AttackType a2, ::Il2CppArray<::RPG::GameCore::AttackType>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BGMKDGACBNI*, ::RPG::GameCore::AttackType, ::Il2CppArray<::RPG::GameCore::AttackType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_IHNPPBLPHBD_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NHGPJCHOIKJ_2 = ::RPG::GameCore::AttackTypeMask (*)(::BGMKDGACBNI*, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_NHGPJCHOIKJ_2 { static constexpr ::std::uintptr_t rva = 0xC69D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHGPJCHOIKJ"; using Fn = Fn_NHGPJCHOIKJ_2; };
    static ::RPG::GameCore::AttackTypeMask NHGPJCHOIKJ_2(::BGMKDGACBNI* a1, ::RPG::GameCore::AttackType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHCDGOJBJJF_NHGPJCHOIKJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackTypeMask (*)(::BGMKDGACBNI*, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHCDGOJBJJF_NHGPJCHOIKJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHCDGOJBJJF) == 0x28, "LHCDGOJBJJF size mismatch");
static_assert(offsetof(LHCDGOJBJJF, BDHJNCCINCN) == 0x20, "LHCDGOJBJJF.BDHJNCCINCN offset mismatch");
UNITYSDK_DIAG_POP
