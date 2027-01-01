#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONEMFDLJPIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0529C0)
#define ONEMFDLJPIO_CCTOR_OFFSET UNITYSDK_OFFSET(0xD052B70)
#define ONEMFDLJPIO_ABGHHBNCNLL_OFFSET UNITYSDK_OFFSET(0xD0529D0)

namespace offsets {
struct ONEMFDLJPIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67652u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x34310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0529C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD052B70u;
    static constexpr ::std::uintptr_t kRva_ABGHHBNCNLL = 0xD0529D0u;
    static constexpr int kSlot_ABGHHBNCNLL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONEMFDLJPIO_TypeDefinitionIndex = 67652u;
#pragma pack(push, 1)
class ONEMFDLJPIO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ONEMFDLJPIO** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::ONEMFDLJPIO**>(::Il2CppClass::GetStaticFieldFromIndex(ONEMFDLJPIO_TypeDefinitionIndex, 0x34310u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0529C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMFDLJPIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMFDLJPIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD052B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMFDLJPIO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMFDLJPIO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ABGHHBNCNLL = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightConsumableItemData*, const ::MethodInfo*);
    struct Hook_ABGHHBNCNLL { static constexpr ::std::uintptr_t rva = 0xD0529D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABGHHBNCNLL"; using Fn = Fn_ABGHHBNCNLL; };
    ::RPG::Client::GridFightItemFrameInfo* ABGHHBNCNLL(::RPG::Client::GridFightConsumableItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEMFDLJPIO_ABGHHBNCNLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightConsumableItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEMFDLJPIO_ABGHHBNCNLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_ABGHHBNCNLL(::RPG::Client::GridFightConsumableItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONEMFDLJPIO) == 0x10, "ONEMFDLJPIO size mismatch");
UNITYSDK_DIAG_POP
