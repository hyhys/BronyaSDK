#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGNKFJIPMEN_CTOR_OFFSET UNITYSDK_OFFSET(0x20D79E40)
#define IGNKFJIPMEN_EOJBCLHBEGA_OFFSET UNITYSDK_OFFSET(0x20DAF040)

namespace offsets {
struct IGNKFJIPMEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36959u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMKLNIIEDCM = 0x10u;
    static constexpr ::std::size_t kField_IIMPLGFMIBK = 0x18u;
    static constexpr ::std::size_t kField_NHHLMDLDMIL = 0x20u;
    static constexpr ::std::size_t kField_CANHPBEBAML = 0x28u;
    static constexpr ::std::size_t kField_OGHKHLCKFOG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D79E40u;
    static constexpr ::std::uintptr_t kRva_EOJBCLHBEGA = 0x20DAF040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGNKFJIPMEN_TypeDefinitionIndex = 36959u;
#pragma pack(push, 1)
class IGNKFJIPMEN : public ::Il2CppObject {
public:
    ::System::String* FMKLNIIEDCM; // 0x10
    ::System::String* IIMPLGFMIBK; // 0x18
    ::System::String* NHHLMDLDMIL; // 0x20
    ::System::String* CANHPBEBAML; // 0x28
    ::System::String* OGHKHLCKFOG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D79E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGNKFJIPMEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGNKFJIPMEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOJBCLHBEGA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EOJBCLHBEGA { static constexpr ::std::uintptr_t rva = 0x20DAF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJBCLHBEGA"; using Fn = Fn_EOJBCLHBEGA; };
    ::System::String* EOJBCLHBEGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGNKFJIPMEN_EOJBCLHBEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGNKFJIPMEN_EOJBCLHBEGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGNKFJIPMEN) == 0x38, "IGNKFJIPMEN size mismatch");
static_assert(offsetof(IGNKFJIPMEN, FMKLNIIEDCM) == 0x10, "IGNKFJIPMEN.FMKLNIIEDCM offset mismatch");
static_assert(offsetof(IGNKFJIPMEN, IIMPLGFMIBK) == 0x18, "IGNKFJIPMEN.IIMPLGFMIBK offset mismatch");
static_assert(offsetof(IGNKFJIPMEN, NHHLMDLDMIL) == 0x20, "IGNKFJIPMEN.NHHLMDLDMIL offset mismatch");
static_assert(offsetof(IGNKFJIPMEN, CANHPBEBAML) == 0x28, "IGNKFJIPMEN.CANHPBEBAML offset mismatch");
static_assert(offsetof(IGNKFJIPMEN, OGHKHLCKFOG) == 0x30, "IGNKFJIPMEN.OGHKHLCKFOG offset mismatch");
UNITYSDK_DIAG_POP
