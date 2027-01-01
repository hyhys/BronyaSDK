#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGLMIKHOHFB_CTOR_OFFSET UNITYSDK_OFFSET(0xBD71AC0)
#define IGLMIKHOHFB_BJLJOOLDJII_OFFSET UNITYSDK_OFFSET(0xBD71B10)
#define IGLMIKHOHFB_JDGOKNKFKHI_OFFSET UNITYSDK_OFFSET(0xBD71BF0)

namespace offsets {
struct IGLMIKHOHFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64286u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPKGNANJED = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD71AC0u;
    static constexpr ::std::uintptr_t kRva_BJLJOOLDJII = 0xBD71B10u;
    static constexpr ::std::uintptr_t kRva_JDGOKNKFKHI = 0xBD71BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGLMIKHOHFB_TypeDefinitionIndex = 64286u;
#pragma pack(push, 1)
class IGLMIKHOHFB : public ::Il2CppObject {
public:
    using JIBJPCLJFHF = ::IGLMIKHOHFB__JIBJPCLJFHF;
    using IGAMFGAOKDE = ::IGLMIKHOHFB__IGAMFGAOKDE;
    ::RPG::Client::ActivityModule* DHPKGNANJED; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD71AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGLMIKHOHFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGLMIKHOHFB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJLJOOLDJII = ::IGLMIKHOHFB* (*)(::RPG::Client::ActivityModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BJLJOOLDJII { static constexpr ::std::uintptr_t rva = 0xBD71B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJOOLDJII"; using Fn = Fn_BJLJOOLDJII; };
    static ::IGLMIKHOHFB* BJLJOOLDJII(::RPG::Client::ActivityModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGLMIKHOHFB_BJLJOOLDJII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGLMIKHOHFB* (*)(::RPG::Client::ActivityModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGLMIKHOHFB_BJLJOOLDJII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDGOKNKFKHI = ::IGLMIKHOHFB* (*)(::RPG::Client::ActivityModule*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDGOKNKFKHI { static constexpr ::std::uintptr_t rva = 0xBD71BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDGOKNKFKHI"; using Fn = Fn_JDGOKNKFKHI; };
    static ::IGLMIKHOHFB* JDGOKNKFKHI(::RPG::Client::ActivityModule* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGLMIKHOHFB_JDGOKNKFKHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGLMIKHOHFB* (*)(::RPG::Client::ActivityModule*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGLMIKHOHFB_JDGOKNKFKHI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGLMIKHOHFB) == 0x18, "IGLMIKHOHFB size mismatch");
static_assert(offsetof(IGLMIKHOHFB, DHPKGNANJED) == 0x10, "IGLMIKHOHFB.DHPKGNANJED offset mismatch");
UNITYSDK_DIAG_POP
