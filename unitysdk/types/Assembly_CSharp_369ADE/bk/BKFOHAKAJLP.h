#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLLEONBDOMJ.h"

#define BKFOHAKAJLP_CTOR_OFFSET UNITYSDK_OFFSET(0xC81B890)
#define BKFOHAKAJLP_CCTOR_OFFSET UNITYSDK_OFFSET(0xC81B8A0)
#define BKFOHAKAJLP_FGFNHDKKJBA_OFFSET UNITYSDK_OFFSET(0xC81B4F0)

namespace offsets {
struct BKFOHAKAJLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82321u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OCBKNPAHODJ = 0x13FA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC81B890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC81B8A0u;
    static constexpr ::std::uintptr_t kRva_FGFNHDKKJBA = 0xC81B4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKFOHAKAJLP_TypeDefinitionIndex = 82321u;
#pragma pack(push, 1)
class BKFOHAKAJLP : public ::BLLEONBDOMJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OCBKNPAHODJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BKFOHAKAJLP_TypeDefinitionIndex, 0x13FA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC81B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFOHAKAJLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFOHAKAJLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC81B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFOHAKAJLP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFOHAKAJLP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FGFNHDKKJBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFNHDKKJBA { static constexpr ::std::uintptr_t rva = 0xC81B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFNHDKKJBA"; using Fn = Fn_FGFNHDKKJBA; };
    ::System::Void FGFNHDKKJBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFOHAKAJLP_FGFNHDKKJBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFOHAKAJLP_FGFNHDKKJBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKFOHAKAJLP) == 0x28, "BKFOHAKAJLP size mismatch");
UNITYSDK_DIAG_POP
