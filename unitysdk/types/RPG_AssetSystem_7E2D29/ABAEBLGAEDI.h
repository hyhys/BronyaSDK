#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABAEBLGAEDI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3F2520)
#define ABAEBLGAEDI_PDHDOHAIJKD_OFFSET UNITYSDK_OFFSET(0x1E3F1DE0)
#define ABAEBLGAEDI_FGDKCJPMBEG_OFFSET UNITYSDK_OFFSET(0x1E3F1EF0)
#define ABAEBLGAEDI_JCOHKDCAOLF_OFFSET UNITYSDK_OFFSET(0x1E3F2440)

namespace offsets {
struct ABAEBLGAEDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OEAPCKKBJHG = 0x44850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3F2520u;
    static constexpr ::std::uintptr_t kRva_PDHDOHAIJKD = 0x1E3F1DE0u;
    static constexpr ::std::uintptr_t kRva_FGDKCJPMBEG = 0x1E3F1EF0u;
    static constexpr ::std::uintptr_t kRva_JCOHKDCAOLF = 0x1E3F2440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABAEBLGAEDI_TypeDefinitionIndex = 43136u;
#pragma pack(push, 1)
class ABAEBLGAEDI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_OEAPCKKBJHG() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(ABAEBLGAEDI_TypeDefinitionIndex, 0x44850u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3F2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABAEBLGAEDI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABAEBLGAEDI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PDHDOHAIJKD = ::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_PDHDOHAIJKD { static constexpr ::std::uintptr_t rva = 0x1E3F1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHDOHAIJKD"; using Fn = Fn_PDHDOHAIJKD; };
    static ::System::Void PDHDOHAIJKD(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABAEBLGAEDI_PDHDOHAIJKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABAEBLGAEDI_PDHDOHAIJKD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FGDKCJPMBEG = ::System::Void (*)(::System::Byte*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_FGDKCJPMBEG { static constexpr ::std::uintptr_t rva = 0x1E3F1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDKCJPMBEG"; using Fn = Fn_FGDKCJPMBEG; };
    static ::System::Void FGDKCJPMBEG(::System::Byte* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABAEBLGAEDI_FGDKCJPMBEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABAEBLGAEDI_FGDKCJPMBEG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JCOHKDCAOLF = ::System::Int32 (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_JCOHKDCAOLF { static constexpr ::std::uintptr_t rva = 0x1E3F2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOHKDCAOLF"; using Fn = Fn_JCOHKDCAOLF; };
    static ::System::Int32 JCOHKDCAOLF(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABAEBLGAEDI_JCOHKDCAOLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABAEBLGAEDI_JCOHKDCAOLF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABAEBLGAEDI) == 0x10, "ABAEBLGAEDI size mismatch");
UNITYSDK_DIAG_POP
