#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCJODKCHAKK_BELNEIKHHAJ_OFFSET UNITYSDK_OFFSET(0x20D879D0)
#define FCJODKCHAKK_EKELAKECLJA_OFFSET UNITYSDK_OFFSET(0x20D87B20)

namespace offsets {
struct FCJODKCHAKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36951u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BELNEIKHHAJ = 0x20D879D0u;
    static constexpr ::std::uintptr_t kRva_EKELAKECLJA = 0x20D87B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCJODKCHAKK_TypeDefinitionIndex = 36951u;
#pragma pack(push, 1)
class FCJODKCHAKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BELNEIKHHAJ = ::System::Int32 (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_BELNEIKHHAJ { static constexpr ::std::uintptr_t rva = 0x20D879D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELNEIKHHAJ"; using Fn = Fn_BELNEIKHHAJ; };
    static ::System::Int32 BELNEIKHHAJ(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJODKCHAKK_BELNEIKHHAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJODKCHAKK_BELNEIKHHAJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EKELAKECLJA = ::System::Int32 (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_EKELAKECLJA { static constexpr ::std::uintptr_t rva = 0x20D87B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKELAKECLJA"; using Fn = Fn_EKELAKECLJA; };
    static ::System::Int32 EKELAKECLJA(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJODKCHAKK_EKELAKECLJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJODKCHAKK_EKELAKECLJA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCJODKCHAKK) == 0x10, "FCJODKCHAKK size mismatch");
UNITYSDK_DIAG_POP
