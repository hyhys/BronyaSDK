#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BOFJHGFAJBN.h"

#define ANNLHJNGJKG_CTOR_OFFSET UNITYSDK_OFFSET(0x17387A40)
#define ANNLHJNGJKG_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x17387A50)

namespace offsets {
struct ANNLHJNGJKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51583u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDDCFJMGFIA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17387A40u;
    static constexpr ::std::uintptr_t kRva_LKINLAMMGID = 0x17387A50u;
    static constexpr int kSlot_LKINLAMMGID = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANNLHJNGJKG_TypeDefinitionIndex = 51583u;
#pragma pack(push, 1)
class ANNLHJNGJKG : public ::BOFJHGFAJBN {
public:
    ::System::Boolean KDDCFJMGFIA; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17387A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNLHJNGJKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNLHJNGJKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKINLAMMGID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKINLAMMGID { static constexpr ::std::uintptr_t rva = 0x17387A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LKINLAMMGID"; using Fn = Fn_LKINLAMMGID; };
    ::System::Boolean LKINLAMMGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNLHJNGJKG_LKINLAMMGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNLHJNGJKG_LKINLAMMGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LKINLAMMGID() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANNLHJNGJKG) == 0x18, "ANNLHJNGJKG size mismatch");
static_assert(offsetof(ANNLHJNGJKG, KDDCFJMGFIA) == 0x10, "ANNLHJNGJKG.KDDCFJMGFIA offset mismatch");
UNITYSDK_DIAG_POP
