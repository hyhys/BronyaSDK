#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/CachedAssetLogicType.h"

#define KCICIGFLKIM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A66E0)
#define KCICIGFLKIM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC2A6B60)

namespace offsets {
struct KCICIGFLKIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88507u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPGPJMHNBON = 0x20u;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x28u;
    static constexpr ::std::size_t kField_GBKFPMBPIGP = 0x30u;
    static constexpr ::std::size_t kField_HEOJLHCIINP = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A66E0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC2A6B60u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCICIGFLKIM_TypeDefinitionIndex = 88507u;
#pragma pack(push, 1)
class KCICIGFLKIM : public ::KAANKGHDHCB {
public:
    using u_u_c_u_DisplayClass5_0 = ::KCICIGFLKIM__u_u_c_u_DisplayClass5_0;
    ::System::Type* EPGPJMHNBON; // 0x20
    ::System::String* GKHIHPGCLIK; // 0x28
    ::System::Int32 GBKFPMBPIGP; // 0x30
    ::RPG::Client::CachedAssetLogicType HEOJLHCIINP; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCICIGFLKIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCICIGFLKIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC2A6B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCICIGFLKIM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCICIGFLKIM_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCICIGFLKIM) == 0x38, "KCICIGFLKIM size mismatch");
static_assert(offsetof(KCICIGFLKIM, EPGPJMHNBON) == 0x20, "KCICIGFLKIM.EPGPJMHNBON offset mismatch");
static_assert(offsetof(KCICIGFLKIM, GKHIHPGCLIK) == 0x28, "KCICIGFLKIM.GKHIHPGCLIK offset mismatch");
static_assert(offsetof(KCICIGFLKIM, GBKFPMBPIGP) == 0x30, "KCICIGFLKIM.GBKFPMBPIGP offset mismatch");
static_assert(offsetof(KCICIGFLKIM, HEOJLHCIINP) == 0x34, "KCICIGFLKIM.HEOJLHCIINP offset mismatch");
UNITYSDK_DIAG_POP
