#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IENBJAFKPKB_CTOR_OFFSET UNITYSDK_OFFSET(0x179FEED0)
#define IENBJAFKPKB_ALEBBJAFIOG_OFFSET UNITYSDK_OFFSET(0x179FE9C0)

namespace offsets {
struct IENBJAFKPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67663u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179FEED0u;
    static constexpr ::std::uintptr_t kRva_ALEBBJAFIOG = 0x179FE9C0u;
    static constexpr int kSlot_ALEBBJAFIOG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IENBJAFKPKB_TypeDefinitionIndex = 67663u;
#pragma pack(push, 1)
class IENBJAFKPKB : public ::Il2CppObject {
public:
    using u_u_c = ::IENBJAFKPKB__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179FEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENBJAFKPKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENBJAFKPKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALEBBJAFIOG = ::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::NDPFOOJIAIJ*, ::System::String**, const ::MethodInfo*);
    struct Hook_ALEBBJAFIOG { static constexpr ::std::uintptr_t rva = 0x179FE9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALEBBJAFIOG"; using Fn = Fn_ALEBBJAFIOG; };
    ::System::Boolean ALEBBJAFIOG(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, ::NDPFOOJIAIJ* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENBJAFKPKB_ALEBBJAFIOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, ::NDPFOOJIAIJ*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENBJAFKPKB_ALEBBJAFIOG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ALEBBJAFIOG(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a2, ::NDPFOOJIAIJ* a3, ::System::String** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IENBJAFKPKB) == 0x10, "IENBJAFKPKB size mismatch");
UNITYSDK_DIAG_POP
