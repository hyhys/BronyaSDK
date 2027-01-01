#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/CachedAssetLogicType.h"

#define CJDGEBBEMMO_CTOR_OFFSET UNITYSDK_OFFSET(0xE569E10)
#define CJDGEBBEMMO_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xE56A360)

namespace offsets {
struct CJDGEBBEMMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88522u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIBMHCAGPNC = 0x20u;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x28u;
    static constexpr ::std::size_t kField_EPGPJMHNBON = 0x30u;
    static constexpr ::std::size_t kField_KMFBLKGDMFF = 0x38u;
    static constexpr ::std::size_t kField_HEOJLHCIINP = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE569E10u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xE56A360u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJDGEBBEMMO_TypeDefinitionIndex = 88522u;
#pragma pack(push, 1)
class CJDGEBBEMMO : public ::KAANKGHDHCB {
public:
    ::System::String* JIBMHCAGPNC; // 0x20
    ::System::String* GKHIHPGCLIK; // 0x28
    ::System::Type* EPGPJMHNBON; // 0x30
    ::System::Boolean KMFBLKGDMFF; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::Client::CachedAssetLogicType HEOJLHCIINP; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE569E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDGEBBEMMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDGEBBEMMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xE56A360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDGEBBEMMO_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDGEBBEMMO_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJDGEBBEMMO) == 0x40, "CJDGEBBEMMO size mismatch");
static_assert(offsetof(CJDGEBBEMMO, JIBMHCAGPNC) == 0x20, "CJDGEBBEMMO.JIBMHCAGPNC offset mismatch");
static_assert(offsetof(CJDGEBBEMMO, GKHIHPGCLIK) == 0x28, "CJDGEBBEMMO.GKHIHPGCLIK offset mismatch");
static_assert(offsetof(CJDGEBBEMMO, EPGPJMHNBON) == 0x30, "CJDGEBBEMMO.EPGPJMHNBON offset mismatch");
static_assert(offsetof(CJDGEBBEMMO, KMFBLKGDMFF) == 0x38, "CJDGEBBEMMO.KMFBLKGDMFF offset mismatch");
static_assert(offsetof(CJDGEBBEMMO, HEOJLHCIINP) == 0x3C, "CJDGEBBEMMO.HEOJLHCIINP offset mismatch");
UNITYSDK_DIAG_POP
