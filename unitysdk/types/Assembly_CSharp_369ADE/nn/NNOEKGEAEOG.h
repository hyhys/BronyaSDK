#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNOEKGEAEOG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7F7D0)
#define NNOEKGEAEOG_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD7F830)
#define NNOEKGEAEOG_ABGHHBNCNLL_OFFSET UNITYSDK_OFFSET(0xCD7F7E0)

namespace offsets {
struct NNOEKGEAEOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67739u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBLBEDPLDFL = 0x10u;
    static constexpr ::std::uint32_t kStatic_HAHAHMDEPLC = 0x20040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD7F7D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD7F830u;
    static constexpr ::std::uintptr_t kRva_ABGHHBNCNLL = 0xCD7F7E0u;
    static constexpr int kSlot_ABGHHBNCNLL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNOEKGEAEOG_TypeDefinitionIndex = 67739u;
#pragma pack(push, 1)
class NNOEKGEAEOG : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightItemFrameInfo* MBLBEDPLDFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NNOEKGEAEOG** StaticGet_HAHAHMDEPLC() noexcept {
        return reinterpret_cast<::NNOEKGEAEOG**>(::Il2CppClass::GetStaticFieldFromIndex(NNOEKGEAEOG_TypeDefinitionIndex, 0x20040u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightItemFrameInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD7F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightItemFrameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOEKGEAEOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightItemFrameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOEKGEAEOG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD7F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOEKGEAEOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOEKGEAEOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ABGHHBNCNLL = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_ABGHHBNCNLL { static constexpr ::std::uintptr_t rva = 0xCD7F7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABGHHBNCNLL"; using Fn = Fn_ABGHHBNCNLL; };
    ::RPG::Client::GridFightItemFrameInfo* ABGHHBNCNLL(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOEKGEAEOG_ABGHHBNCNLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOEKGEAEOG_ABGHHBNCNLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_ABGHHBNCNLL(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNOEKGEAEOG) == 0x18, "NNOEKGEAEOG size mismatch");
static_assert(offsetof(NNOEKGEAEOG, MBLBEDPLDFL) == 0x10, "NNOEKGEAEOG.MBLBEDPLDFL offset mismatch");
UNITYSDK_DIAG_POP
