#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/CachedAssetLogicType.h"

#define OFBJANOJGCM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF16690)
#define OFBJANOJGCM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCF16AE0)
#define OFBJANOJGCM_JIJEOJIJEBA_OFFSET UNITYSDK_OFFSET(0xCF16D40)

namespace offsets {
struct OFBJANOJGCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88503u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIMBONECCJK = 0x20u;
    static constexpr ::std::size_t kField_JIBMHCAGPNC = 0x28u;
    static constexpr ::std::size_t kField_EPGPJMHNBON = 0x30u;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x38u;
    static constexpr ::std::size_t kField_HEOJLHCIINP = 0x40u;
    static constexpr ::std::uint32_t kStatic_GMDBHJKEAEI = 0x14410u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF16690u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCF16AE0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_JIJEOJIJEBA = 0xCF16D40u;
    static constexpr int kSlot_JIJEOJIJEBA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFBJANOJGCM_TypeDefinitionIndex = 88503u;
#pragma pack(push, 1)
class OFBJANOJGCM : public ::KAANKGHDHCB {
public:
    using u_u_c_u_DisplayClass7_0 = ::OFBJANOJGCM__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::KAANKGHDHCB*>* HIMBONECCJK; // 0x20
    ::System::String* JIBMHCAGPNC; // 0x28
    ::System::Type* EPGPJMHNBON; // 0x30
    ::System::String* GKHIHPGCLIK; // 0x38
    ::RPG::Client::CachedAssetLogicType HEOJLHCIINP; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GMDBHJKEAEI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OFBJANOJGCM_TypeDefinitionIndex, 0x14410u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF16690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBJANOJGCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBJANOJGCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCF16AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBJANOJGCM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBJANOJGCM_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JIJEOJIJEBA = ::System::Void (*)(void*, ::KAANKGHDHCB*, const ::MethodInfo*);
    struct Hook_JIJEOJIJEBA { static constexpr ::std::uintptr_t rva = 0xCF16D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JIJEOJIJEBA"; using Fn = Fn_JIJEOJIJEBA; };
    ::System::Void JIJEOJIJEBA(::KAANKGHDHCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBJANOJGCM_JIJEOJIJEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAANKGHDHCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBJANOJGCM_JIJEOJIJEBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIJEOJIJEBA(::KAANKGHDHCB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFBJANOJGCM) == 0x48, "OFBJANOJGCM size mismatch");
static_assert(offsetof(OFBJANOJGCM, HIMBONECCJK) == 0x20, "OFBJANOJGCM.HIMBONECCJK offset mismatch");
static_assert(offsetof(OFBJANOJGCM, JIBMHCAGPNC) == 0x28, "OFBJANOJGCM.JIBMHCAGPNC offset mismatch");
static_assert(offsetof(OFBJANOJGCM, EPGPJMHNBON) == 0x30, "OFBJANOJGCM.EPGPJMHNBON offset mismatch");
static_assert(offsetof(OFBJANOJGCM, GKHIHPGCLIK) == 0x38, "OFBJANOJGCM.GKHIHPGCLIK offset mismatch");
static_assert(offsetof(OFBJANOJGCM, HEOJLHCIINP) == 0x40, "OFBJANOJGCM.HEOJLHCIINP offset mismatch");
UNITYSDK_DIAG_POP
