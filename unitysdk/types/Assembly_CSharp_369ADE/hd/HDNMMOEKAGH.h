#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDNMMOEKAGH_CTOR_OFFSET UNITYSDK_OFFSET(0x176EFC30)
#define HDNMMOEKAGH_ALEBBJAFIOG_OFFSET UNITYSDK_OFFSET(0x176EFA80)

namespace offsets {
struct HDNMMOEKAGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67679u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EFC30u;
    static constexpr ::std::uintptr_t kRva_ALEBBJAFIOG = 0x176EFA80u;
    static constexpr int kSlot_ALEBBJAFIOG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDNMMOEKAGH_TypeDefinitionIndex = 67679u;
#pragma pack(push, 1)
class HDNMMOEKAGH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNMMOEKAGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNMMOEKAGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALEBBJAFIOG = ::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::NDPFOOJIAIJ*, ::System::String**, const ::MethodInfo*);
    struct Hook_ALEBBJAFIOG { static constexpr ::std::uintptr_t rva = 0x176EFA80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALEBBJAFIOG"; using Fn = Fn_ALEBBJAFIOG; };
    ::System::Boolean ALEBBJAFIOG(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, ::NDPFOOJIAIJ* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNMMOEKAGH_ALEBBJAFIOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::NDPFOOJIAIJ*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNMMOEKAGH_ALEBBJAFIOG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ALEBBJAFIOG(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, ::NDPFOOJIAIJ* a3, ::System::String** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDNMMOEKAGH) == 0x10, "HDNMMOEKAGH size mismatch");
UNITYSDK_DIAG_POP
