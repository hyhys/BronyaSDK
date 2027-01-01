#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lp/LPDICFCDFCF__ENNPBABNENH.h"

#define LPDICFCDFCF_HHDHJNMKPPG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EDBB0)
#define LPDICFCDFCF_HHDHJNMKPPG_LHGBNJGEHKO_OFFSET UNITYSDK_OFFSET(0xC7EE700)

namespace offsets {
struct LPDICFCDFCF__HHDHJNMKPPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63289u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKBBKPDANN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7EDBB0u;
    static constexpr ::std::uintptr_t kRva_LHGBNJGEHKO = 0xC7EE700u;
    static constexpr int kSlot_LHGBNJGEHKO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPDICFCDFCF__HHDHJNMKPPG_TypeDefinitionIndex = 63289u;
#pragma pack(push, 1)
class LPDICFCDFCF__HHDHJNMKPPG : public ::LPDICFCDFCF__ENNPBABNENH {
public:
    ::System::Int32 IDKBBKPDANN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::NEOBJJIOBFP*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7EDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::NEOBJJIOBFP* a4, ::RPG::GameCore::GameWorld* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDICFCDFCF_HHDHJNMKPPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::NEOBJJIOBFP*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDICFCDFCF_HHDHJNMKPPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LHGBNJGEHKO = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LHGBNJGEHKO { static constexpr ::std::uintptr_t rva = 0xC7EE700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LHGBNJGEHKO"; using Fn = Fn_LHGBNJGEHKO; };
    ::System::Void LHGBNJGEHKO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDICFCDFCF_HHDHJNMKPPG_LHGBNJGEHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDICFCDFCF_HHDHJNMKPPG_LHGBNJGEHKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LHGBNJGEHKO(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPDICFCDFCF__HHDHJNMKPPG) == 0x38, "LPDICFCDFCF__HHDHJNMKPPG size mismatch");
static_assert(offsetof(LPDICFCDFCF__HHDHJNMKPPG, IDKBBKPDANN) == 0x30, "LPDICFCDFCF__HHDHJNMKPPG.IDKBBKPDANN offset mismatch");
UNITYSDK_DIAG_POP
