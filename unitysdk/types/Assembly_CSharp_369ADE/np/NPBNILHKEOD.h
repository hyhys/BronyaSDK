#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPBNILHKEOD_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA91E0)
#define NPBNILHKEOD_HNPPMLBBMEI_OFFSET UNITYSDK_OFFSET(0xCDA9130)

namespace offsets {
struct NPBNILHKEOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA91E0u;
    static constexpr ::std::uintptr_t kRva_HNPPMLBBMEI = 0xCDA9130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPBNILHKEOD_TypeDefinitionIndex = 68822u;
#pragma pack(push, 1)
class NPBNILHKEOD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPBNILHKEOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPBNILHKEOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPPMLBBMEI = ::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HNPPMLBBMEI { static constexpr ::std::uintptr_t rva = 0xCDA9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPPMLBBMEI"; using Fn = Fn_HNPPMLBBMEI; };
    ::System::Void HNPPMLBBMEI(::PNEBINMALON* a1, ::RPG::GameCore::ItemConfig* a2, ::System::UInt32 a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPBNILHKEOD_HNPPMLBBMEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPBNILHKEOD_HNPPMLBBMEI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPBNILHKEOD) == 0x10, "NPBNILHKEOD size mismatch");
UNITYSDK_DIAG_POP
