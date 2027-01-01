#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemDisplaySortType.h"

#define JFMOKAKOEEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC0849E0)
#define JFMOKAKOEEJ_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xC084A10)
#define JFMOKAKOEEJ_NPFMJLCMIBE_OFFSET UNITYSDK_OFFSET(0xC084A60)

namespace offsets {
struct JFMOKAKOEEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68852u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x10u;
    static constexpr ::std::size_t kField_AJCPOOCBNNH = 0x14u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::size_t kField_OJJHJJPDPAJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0849E0u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xC084A10u;
    static constexpr int kSlot_GNADABFLEFM = 5;
    static constexpr ::std::uintptr_t kRva_NPFMJLCMIBE = 0xC084A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFMOKAKOEEJ_TypeDefinitionIndex = 68852u;
#pragma pack(push, 1)
class JFMOKAKOEEJ : public ::Il2CppObject {
public:
    ::System::UInt32 NNACKOBKFGE; // 0x10
    ::System::UInt32 AJCPOOCBNNH; // 0x14
    ::RPG::GameCore::ItemDisplaySortType GMPGDEINODK; // 0x18
    ::System::Int32 OJJHJJPDPAJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0849E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ItemDisplaySortNewRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMOKAKOEEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMOKAKOEEJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xC084A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMOKAKOEEJ_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMOKAKOEEJ_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NPFMJLCMIBE = ::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPFMJLCMIBE { static constexpr ::std::uintptr_t rva = 0xC084A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPFMJLCMIBE"; using Fn = Fn_NPFMJLCMIBE; };
    ::RPG::Client::ItemData* NPFMJLCMIBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMOKAKOEEJ_NPFMJLCMIBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMOKAKOEEJ_NPFMJLCMIBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFMOKAKOEEJ) == 0x20, "JFMOKAKOEEJ size mismatch");
static_assert(offsetof(JFMOKAKOEEJ, NNACKOBKFGE) == 0x10, "JFMOKAKOEEJ.NNACKOBKFGE offset mismatch");
static_assert(offsetof(JFMOKAKOEEJ, AJCPOOCBNNH) == 0x14, "JFMOKAKOEEJ.AJCPOOCBNNH offset mismatch");
static_assert(offsetof(JFMOKAKOEEJ, GMPGDEINODK) == 0x18, "JFMOKAKOEEJ.GMPGDEINODK offset mismatch");
static_assert(offsetof(JFMOKAKOEEJ, OJJHJJPDPAJ) == 0x1C, "JFMOKAKOEEJ.OJJHJJPDPAJ offset mismatch");
UNITYSDK_DIAG_POP
