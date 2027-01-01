#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHLGCNOKHKI_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C4420)
#define JHLGCNOKHKI_ABGHHBNCNLL_OFFSET UNITYSDK_OFFSET(0xC0C4430)

namespace offsets {
struct JHLGCNOKHKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67653u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBLBEDPLDFL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C4420u;
    static constexpr ::std::uintptr_t kRva_ABGHHBNCNLL = 0xC0C4430u;
    static constexpr int kSlot_ABGHHBNCNLL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHLGCNOKHKI_TypeDefinitionIndex = 67653u;
#pragma pack(push, 1)
class JHLGCNOKHKI : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightItemFrameInfo* MBLBEDPLDFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightItemFrameInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightItemFrameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLGCNOKHKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightItemFrameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLGCNOKHKI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABGHHBNCNLL = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightConsumableItemData*, const ::MethodInfo*);
    struct Hook_ABGHHBNCNLL { static constexpr ::std::uintptr_t rva = 0xC0C4430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABGHHBNCNLL"; using Fn = Fn_ABGHHBNCNLL; };
    ::RPG::Client::GridFightItemFrameInfo* ABGHHBNCNLL(::RPG::Client::GridFightConsumableItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLGCNOKHKI_ABGHHBNCNLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightConsumableItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLGCNOKHKI_ABGHHBNCNLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_ABGHHBNCNLL(::RPG::Client::GridFightConsumableItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHLGCNOKHKI) == 0x18, "JHLGCNOKHKI size mismatch");
static_assert(offsetof(JHLGCNOKHKI, MBLBEDPLDFL) == 0x10, "JHLGCNOKHKI.MBLBEDPLDFL offset mismatch");
UNITYSDK_DIAG_POP
