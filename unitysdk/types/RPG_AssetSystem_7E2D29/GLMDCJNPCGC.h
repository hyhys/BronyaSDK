#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLMDCJNPCGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E448790)
#define GLMDCJNPCGC_KADJIDHNIEM_OFFSET UNITYSDK_OFFSET(0x1E447D80)
#define GLMDCJNPCGC_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E447E00)
#define GLMDCJNPCGC_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0x1E448010)
#define GLMDCJNPCGC_EFMKONMGMNA_OFFSET_2 UNITYSDK_OFFSET(0x1E448070)
#define GLMDCJNPCGC_KLGNPCAOBJJ_OFFSET UNITYSDK_OFFSET(0x1E3F8D50)
#define GLMDCJNPCGC_KLGNPCAOBJJ_OFFSET_2 UNITYSDK_OFFSET(0x1E448320)
#define GLMDCJNPCGC_OEFHAKMALIC_OFFSET UNITYSDK_OFFSET(0x1E3F8B40)
#define GLMDCJNPCGC_OEFHAKMALIC_OFFSET_2 UNITYSDK_OFFSET(0x1E448530)
#define GLMDCJNPCGC_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E448740)

namespace offsets {
struct GLMDCJNPCGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E448790u;
    static constexpr ::std::uintptr_t kRva_KADJIDHNIEM = 0x1E447D80u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E447E00u;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0x1E448010u;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA_2 = 0x1E448070u;
    static constexpr ::std::uintptr_t kRva_KLGNPCAOBJJ = 0x1E3F8D50u;
    static constexpr ::std::uintptr_t kRva_KLGNPCAOBJJ_2 = 0x1E448320u;
    static constexpr ::std::uintptr_t kRva_OEFHAKMALIC = 0x1E3F8B40u;
    static constexpr ::std::uintptr_t kRva_OEFHAKMALIC_2 = 0x1E448530u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E448740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLMDCJNPCGC_TypeDefinitionIndex = 43129u;
#pragma pack(push, 1)
class GLMDCJNPCGC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E448790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KADJIDHNIEM = ::System::Boolean (*)(::HJEIEIFLDGN*, ::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_KADJIDHNIEM { static constexpr ::std::uintptr_t rva = 0x1E447D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADJIDHNIEM"; using Fn = Fn_KADJIDHNIEM; };
    static ::System::Boolean KADJIDHNIEM(::HJEIEIFLDGN* a1, ::MDIMPDIOOIE* a2, ::ECPDFJJNDBI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_KADJIDHNIEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HJEIEIFLDGN*, ::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_KADJIDHNIEM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Boolean (*)(::HJEIEIFLDGN*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E447E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::System::Boolean HKEPJLDBGIG(::HJEIEIFLDGN* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_HKEPJLDBGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HJEIEIFLDGN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_HKEPJLDBGIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFMKONMGMNA = ::HJEIEIFLDGN* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0x1E448010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::HJEIEIFLDGN* EFMKONMGMNA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJEIEIFLDGN* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EFMKONMGMNA_2 = ::HJEIEIFLDGN* (*)(::System::String*, ::BIJCAGLKGCO__eFileLoaderPosType*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA_2 { static constexpr ::std::uintptr_t rva = 0x1E448070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA_2; };
    static ::HJEIEIFLDGN* EFMKONMGMNA_2(::System::String* a1, ::BIJCAGLKGCO__eFileLoaderPosType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_EFMKONMGMNA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJEIEIFLDGN* (*)(::System::String*, ::BIJCAGLKGCO__eFileLoaderPosType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_EFMKONMGMNA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KLGNPCAOBJJ = ::HJEIEIFLDGN* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KLGNPCAOBJJ { static constexpr ::std::uintptr_t rva = 0x1E3F8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGNPCAOBJJ"; using Fn = Fn_KLGNPCAOBJJ; };
    static ::HJEIEIFLDGN* KLGNPCAOBJJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_KLGNPCAOBJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJEIEIFLDGN* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_KLGNPCAOBJJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KLGNPCAOBJJ_2 = ::System::Boolean (*)(::HJEIEIFLDGN*, ::System::String*, const ::MethodInfo*);
    struct Hook_KLGNPCAOBJJ_2 { static constexpr ::std::uintptr_t rva = 0x1E448320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGNPCAOBJJ"; using Fn = Fn_KLGNPCAOBJJ_2; };
    static ::System::Boolean KLGNPCAOBJJ_2(::HJEIEIFLDGN* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_KLGNPCAOBJJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HJEIEIFLDGN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_KLGNPCAOBJJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OEFHAKMALIC = ::HJEIEIFLDGN* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OEFHAKMALIC { static constexpr ::std::uintptr_t rva = 0x1E3F8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFHAKMALIC"; using Fn = Fn_OEFHAKMALIC; };
    static ::HJEIEIFLDGN* OEFHAKMALIC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_OEFHAKMALIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJEIEIFLDGN* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_OEFHAKMALIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OEFHAKMALIC_2 = ::System::Boolean (*)(::HJEIEIFLDGN*, ::System::String*, const ::MethodInfo*);
    struct Hook_OEFHAKMALIC_2 { static constexpr ::std::uintptr_t rva = 0x1E448530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFHAKMALIC"; using Fn = Fn_OEFHAKMALIC_2; };
    static ::System::Boolean OEFHAKMALIC_2(::HJEIEIFLDGN* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_OEFHAKMALIC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HJEIEIFLDGN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_OEFHAKMALIC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(::HJEIEIFLDGN*, ::System::String*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E448740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::Void OHCJOIANPFG(::HJEIEIFLDGN* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDCJNPCGC_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HJEIEIFLDGN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDCJNPCGC_OHCJOIANPFG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLMDCJNPCGC) == 0x10, "GLMDCJNPCGC size mismatch");
UNITYSDK_DIAG_POP
