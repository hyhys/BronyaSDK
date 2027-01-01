#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jf/JFMOKAKOEEJ.h"

#define ILNCICMLBKM_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7A2E0)
#define ILNCICMLBKM_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xBE7A310)
#define ILNCICMLBKM_CJOINMLFEIB_OFFSET UNITYSDK_OFFSET(0xBE7A390)

namespace offsets {
struct ILNCICMLBKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68853u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE7A2E0u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xBE7A310u;
    static constexpr int kSlot_GNADABFLEFM = 5;
    static constexpr ::std::uintptr_t kRva_CJOINMLFEIB = 0xBE7A390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILNCICMLBKM_TypeDefinitionIndex = 68853u;
#pragma pack(push, 1)
class ILNCICMLBKM : public ::JFMOKAKOEEJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE7A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ItemDisplaySortNewRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNCICMLBKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNCICMLBKM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xBE7A310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNCICMLBKM_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNCICMLBKM_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CJOINMLFEIB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CJOINMLFEIB { static constexpr ::std::uintptr_t rva = 0xBE7A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOINMLFEIB"; using Fn = Fn_CJOINMLFEIB; };
    ::System::UInt32 CJOINMLFEIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNCICMLBKM_CJOINMLFEIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNCICMLBKM_CJOINMLFEIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILNCICMLBKM) == 0x20, "ILNCICMLBKM size mismatch");
UNITYSDK_DIAG_POP
