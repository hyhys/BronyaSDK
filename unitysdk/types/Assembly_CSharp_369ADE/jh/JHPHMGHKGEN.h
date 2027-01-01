#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHPHMGHKGEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D1F70)
#define JHPHMGHKGEN_BEMHFPJIJME_OFFSET UNITYSDK_OFFSET(0xC0D1F30)

namespace offsets {
struct JHPHMGHKGEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51183u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGCDCFGJMCL = 0x10u;
    static constexpr ::std::size_t kField_GAFOFIBMKKH = 0x14u;
    static constexpr ::std::uint32_t kStatic_FNOLPPJAADO = 0x168E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0D1F70u;
    static constexpr ::std::uintptr_t kRva_BEMHFPJIJME = 0xC0D1F30u;
    static constexpr int kSlot_BEMHFPJIJME = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHPHMGHKGEN_TypeDefinitionIndex = 51183u;
#pragma pack(push, 1)
class JHPHMGHKGEN : public ::Il2CppObject {
public:
    ::System::Int32 IGCDCFGJMCL; // 0x10
    ::System::Boolean GAFOFIBMKKH; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FNOLPPJAADO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JHPHMGHKGEN_TypeDefinitionIndex, 0x168E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0D1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHMGHKGEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHMGHKGEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEMHFPJIJME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEMHFPJIJME { static constexpr ::std::uintptr_t rva = 0xC0D1F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BEMHFPJIJME"; using Fn = Fn_BEMHFPJIJME; };
    ::System::Void BEMHFPJIJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHMGHKGEN_BEMHFPJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHMGHKGEN_BEMHFPJIJME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BEMHFPJIJME() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHPHMGHKGEN) == 0x18, "JHPHMGHKGEN size mismatch");
static_assert(offsetof(JHPHMGHKGEN, IGCDCFGJMCL) == 0x10, "JHPHMGHKGEN.IGCDCFGJMCL offset mismatch");
static_assert(offsetof(JHPHMGHKGEN, GAFOFIBMKKH) == 0x14, "JHPHMGHKGEN.GAFOFIBMKKH offset mismatch");
UNITYSDK_DIAG_POP
