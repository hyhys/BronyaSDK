#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCMPHMDJENK_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8B660)
#define NCMPHMDJENK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB8B4E0)

namespace offsets {
struct NCMPHMDJENK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87188u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_FCCMAEFHDIA = 0x18u;
    static constexpr ::std::size_t kField_GKLKOIJJEKJ = 0x20u;
    static constexpr ::std::size_t kField_PGJDKJPNJFN = 0x28u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB8B660u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCB8B4E0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCMPHMDJENK_TypeDefinitionIndex = 87188u;
#pragma pack(push, 1)
class NCMPHMDJENK : public ::Il2CppObject {
public:
    ::IDCOJJANCCK* MPFFGNPIDOA; // 0x10
    ::PJAPDCPOBGC* FCCMAEFHDIA; // 0x18
    ::BDHINPLKOPK* GKLKOIJJEKJ; // 0x20
    ::EHNCBICHIGP* PGJDKJPNJFN; // 0x28
    ::JLJMMKPGDGH* MJHHLOPFDNK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB8B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMPHMDJENK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMPHMDJENK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JKKHGHOAONN* (*)(void*, ::RPG::GameCore::B51RacingContentType, ::KBKFLNHFHPF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCB8B4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::JKKHGHOAONN* BPLPBPMEODA(::RPG::GameCore::B51RacingContentType a1, ::KBKFLNHFHPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCMPHMDJENK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JKKHGHOAONN* (*)(void*, ::RPG::GameCore::B51RacingContentType, ::KBKFLNHFHPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCMPHMDJENK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::JKKHGHOAONN* CallVirtual_BPLPBPMEODA(::RPG::GameCore::B51RacingContentType a1, ::KBKFLNHFHPF* a2) {
        return ::unitysdk::invoke_virtual<::JKKHGHOAONN*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCMPHMDJENK) == 0x38, "NCMPHMDJENK size mismatch");
static_assert(offsetof(NCMPHMDJENK, MPFFGNPIDOA) == 0x10, "NCMPHMDJENK.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(NCMPHMDJENK, FCCMAEFHDIA) == 0x18, "NCMPHMDJENK.FCCMAEFHDIA offset mismatch");
static_assert(offsetof(NCMPHMDJENK, GKLKOIJJEKJ) == 0x20, "NCMPHMDJENK.GKLKOIJJEKJ offset mismatch");
static_assert(offsetof(NCMPHMDJENK, PGJDKJPNJFN) == 0x28, "NCMPHMDJENK.PGJDKJPNJFN offset mismatch");
static_assert(offsetof(NCMPHMDJENK, MJHHLOPFDNK) == 0x30, "NCMPHMDJENK.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
