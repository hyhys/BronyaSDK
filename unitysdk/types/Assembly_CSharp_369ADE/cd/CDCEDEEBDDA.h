#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDCEDEEBDDA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE55A0)
#define CDCEDEEBDDA_LPBJDOMPMNA_OFFSET UNITYSDK_OFFSET(0xDAE55C0)
#define CDCEDEEBDDA_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xDAE5850)
#define CDCEDEEBDDA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDAE58A0)

namespace offsets {
struct CDCEDEEBDDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68587u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENFAMOIAMGL = 0x10u;
    static constexpr ::std::size_t kField_HCABNNKKNLP = 0x18u;
    static constexpr ::std::size_t kField_MFECFKKKNEJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE55A0u;
    static constexpr ::std::uintptr_t kRva_LPBJDOMPMNA = 0xDAE55C0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xDAE5850u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xDAE58A0u;
    static constexpr int kSlot_get_IsShow = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDCEDEEBDDA_TypeDefinitionIndex = 68587u;
#pragma pack(push, 1)
class CDCEDEEBDDA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::CDCEDEEBDDA__u_u_c_u_DisplayClass1_0;
    ::RPG::Client::GridFightTrait* ENFAMOIAMGL; // 0x10
    ::System::UInt32 HCABNNKKNLP; // 0x18
    ::System::UInt32 MFECFKKKNEJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCEDEEBDDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCEDEEBDDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPBJDOMPMNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPBJDOMPMNA { static constexpr ::std::uintptr_t rva = 0xDAE55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBJDOMPMNA"; using Fn = Fn_LPBJDOMPMNA; };
    ::System::Boolean LPBJDOMPMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCEDEEBDDA_LPBJDOMPMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCEDEEBDDA_LPBJDOMPMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xDAE5850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCEDEEBDDA_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCEDEEBDDA_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xDAE58A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCEDEEBDDA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCEDEEBDDA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDCEDEEBDDA) == 0x20, "CDCEDEEBDDA size mismatch");
static_assert(offsetof(CDCEDEEBDDA, ENFAMOIAMGL) == 0x10, "CDCEDEEBDDA.ENFAMOIAMGL offset mismatch");
static_assert(offsetof(CDCEDEEBDDA, HCABNNKKNLP) == 0x18, "CDCEDEEBDDA.HCABNNKKNLP offset mismatch");
static_assert(offsetof(CDCEDEEBDDA, MFECFKKKNEJ) == 0x1C, "CDCEDEEBDDA.MFECFKKKNEJ offset mismatch");
UNITYSDK_DIAG_POP
