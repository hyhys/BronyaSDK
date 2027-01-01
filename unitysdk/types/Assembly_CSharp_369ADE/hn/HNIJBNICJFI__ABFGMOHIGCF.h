#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNIJBNICJFI_ABFGMOHIGCF_CTOR_OFFSET UNITYSDK_OFFSET(0x1787B910)
#define HNIJBNICJFI_ABFGMOHIGCF_NGIIIPMKPND_OFFSET UNITYSDK_OFFSET(0x1787B450)
#define HNIJBNICJFI_ABFGMOHIGCF_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0x1787A500)
#define HNIJBNICJFI_ABFGMOHIGCF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1787B8C0)

namespace offsets {
struct HNIJBNICJFI__ABFGMOHIGCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63275u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_NNHJMGCALHP = 0x20u;
    static constexpr ::std::size_t kField_MFAFKCOAPKO = 0x28u;
    static constexpr ::std::size_t kField_DMHJINGNBIH = 0x2Cu;
    static constexpr ::std::size_t kField_DDEINLDDKJJ = 0x2Du;
    static constexpr ::std::size_t kField_HDPBMLFMLNC = 0x2Eu;
    static constexpr ::std::size_t kField_LCECMAIHOAE = 0x2Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1787B910u;
    static constexpr ::std::uintptr_t kRva_NGIIIPMKPND = 0x1787B450u;
    static constexpr ::std::uintptr_t kRva_PNFAHABNEMH = 0x1787A500u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1787B8C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNIJBNICJFI__ABFGMOHIGCF_TypeDefinitionIndex = 63275u;
#pragma pack(push, 1)
class HNIJBNICJFI__ABFGMOHIGCF : public ::Il2CppObject {
public:
    ::System::String* GFNAPNFFGPJ; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::UnityEngine::Transform* NNHJMGCALHP; // 0x20
    ::System::Single MFAFKCOAPKO; // 0x28
    ::System::Boolean DMHJINGNBIH; // 0x2C
    ::System::Boolean DDEINLDDKJJ; // 0x2D
    ::System::Boolean HDPBMLFMLNC; // 0x2E
    ::System::Boolean LCECMAIHOAE; // 0x2F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1787B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_ABFGMOHIGCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_ABFGMOHIGCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGIIIPMKPND = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NGIIIPMKPND { static constexpr ::std::uintptr_t rva = 0x1787B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIIIPMKPND"; using Fn = Fn_NGIIIPMKPND; };
    ::System::String* NGIIIPMKPND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_ABFGMOHIGCF_NGIIIPMKPND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_ABFGMOHIGCF_NGIIIPMKPND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNFAHABNEMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PNFAHABNEMH { static constexpr ::std::uintptr_t rva = 0x1787A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFAHABNEMH"; using Fn = Fn_PNFAHABNEMH; };
    ::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_ABFGMOHIGCF_PNFAHABNEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_ABFGMOHIGCF_PNFAHABNEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1787B8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_ABFGMOHIGCF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_ABFGMOHIGCF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNIJBNICJFI__ABFGMOHIGCF) == 0x30, "HNIJBNICJFI__ABFGMOHIGCF size mismatch");
static_assert(offsetof(HNIJBNICJFI__ABFGMOHIGCF, GFNAPNFFGPJ) == 0x10, "HNIJBNICJFI__ABFGMOHIGCF.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(HNIJBNICJFI__ABFGMOHIGCF, GGKGFABFGFE) == 0x18, "HNIJBNICJFI__ABFGMOHIGCF.GGKGFABFGFE offset mismatch");
static_assert(offsetof(HNIJBNICJFI__ABFGMOHIGCF, NNHJMGCALHP) == 0x20, "HNIJBNICJFI__ABFGMOHIGCF.NNHJMGCALHP offset mismatch");
static_assert(offsetof(HNIJBNICJFI__ABFGMOHIGCF, MFAFKCOAPKO) == 0x28, "HNIJBNICJFI__ABFGMOHIGCF.MFAFKCOAPKO offset mismatch");
static_assert(offsetof(HNIJBNICJFI__ABFGMOHIGCF, DMHJINGNBIH) == 0x2C, "HNIJBNICJFI__ABFGMOHIGCF.DMHJINGNBIH offset mismatch");
static_assert(offsetof(HNIJBNICJFI__ABFGMOHIGCF, DDEINLDDKJJ) == 0x2D, "HNIJBNICJFI__ABFGMOHIGCF.DDEINLDDKJJ offset mismatch");
static_assert(offsetof(HNIJBNICJFI__ABFGMOHIGCF, HDPBMLFMLNC) == 0x2E, "HNIJBNICJFI__ABFGMOHIGCF.HDPBMLFMLNC offset mismatch");
static_assert(offsetof(HNIJBNICJFI__ABFGMOHIGCF, LCECMAIHOAE) == 0x2F, "HNIJBNICJFI__ABFGMOHIGCF.LCECMAIHOAE offset mismatch");
UNITYSDK_DIAG_POP
