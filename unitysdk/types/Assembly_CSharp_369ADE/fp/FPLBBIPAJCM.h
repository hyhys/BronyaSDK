#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/CachedAssetLogicType.h"

#define FPLBBIPAJCM_CTOR_OFFSET UNITYSDK_OFFSET(0x1734FFD0)
#define FPLBBIPAJCM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17350590)

namespace offsets {
struct FPLBBIPAJCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88525u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x20u;
    static constexpr ::std::size_t kField_EPGPJMHNBON = 0x28u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x30u;
    static constexpr ::std::size_t kField_KMFBLKGDMFF = 0x38u;
    static constexpr ::std::size_t kField_HEOJLHCIINP = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734FFD0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x17350590u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPLBBIPAJCM_TypeDefinitionIndex = 88525u;
#pragma pack(push, 1)
class FPLBBIPAJCM : public ::KAANKGHDHCB {
public:
    ::System::String* GKHIHPGCLIK; // 0x20
    ::System::Type* EPGPJMHNBON; // 0x28
    ::System::Int64 GDBJDAOOCOH; // 0x30
    ::System::Boolean KMFBLKGDMFF; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::Client::CachedAssetLogicType HEOJLHCIINP; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPLBBIPAJCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPLBBIPAJCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x17350590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPLBBIPAJCM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPLBBIPAJCM_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPLBBIPAJCM) == 0x40, "FPLBBIPAJCM size mismatch");
static_assert(offsetof(FPLBBIPAJCM, GKHIHPGCLIK) == 0x20, "FPLBBIPAJCM.GKHIHPGCLIK offset mismatch");
static_assert(offsetof(FPLBBIPAJCM, EPGPJMHNBON) == 0x28, "FPLBBIPAJCM.EPGPJMHNBON offset mismatch");
static_assert(offsetof(FPLBBIPAJCM, GDBJDAOOCOH) == 0x30, "FPLBBIPAJCM.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(FPLBBIPAJCM, KMFBLKGDMFF) == 0x38, "FPLBBIPAJCM.KMFBLKGDMFF offset mismatch");
static_assert(offsetof(FPLBBIPAJCM, HEOJLHCIINP) == 0x3C, "FPLBBIPAJCM.HEOJLHCIINP offset mismatch");
UNITYSDK_DIAG_POP
