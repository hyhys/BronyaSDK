#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALKLFNLHFCD_CTOR_OFFSET UNITYSDK_OFFSET(0x17087190)
#define ALKLFNLHFCD_LPBJDOMPMNA_OFFSET UNITYSDK_OFFSET(0x170871B0)
#define ALKLFNLHFCD_EBAHMLMBBNH_OFFSET UNITYSDK_OFFSET(0x17087470)
#define ALKLFNLHFCD_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17087560)
#define ALKLFNLHFCD_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x170875B0)

namespace offsets {
struct ALKLFNLHFCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68585u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENFAMOIAMGL = 0x10u;
    static constexpr ::std::size_t kField_MFECFKKKNEJ = 0x18u;
    static constexpr ::std::size_t kField_GJOKKELANBJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17087190u;
    static constexpr ::std::uintptr_t kRva_LPBJDOMPMNA = 0x170871B0u;
    static constexpr ::std::uintptr_t kRva_EBAHMLMBBNH = 0x17087470u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x17087560u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0x170875B0u;
    static constexpr int kSlot_get_IsShow = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALKLFNLHFCD_TypeDefinitionIndex = 68585u;
#pragma pack(push, 1)
class ALKLFNLHFCD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::ALKLFNLHFCD__u_u_c_u_DisplayClass1_0;
    ::RPG::Client::GridFightTrait* ENFAMOIAMGL; // 0x10
    ::System::UInt32 MFECFKKKNEJ; // 0x18
    ::System::UInt32 GJOKKELANBJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17087190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKLFNLHFCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKLFNLHFCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPBJDOMPMNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPBJDOMPMNA { static constexpr ::std::uintptr_t rva = 0x170871B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBJDOMPMNA"; using Fn = Fn_LPBJDOMPMNA; };
    ::System::Boolean LPBJDOMPMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKLFNLHFCD_LPBJDOMPMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKLFNLHFCD_LPBJDOMPMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBAHMLMBBNH = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_EBAHMLMBBNH { static constexpr ::std::uintptr_t rva = 0x17087470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBAHMLMBBNH"; using Fn = Fn_EBAHMLMBBNH; };
    ::System::Boolean EBAHMLMBBNH(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKLFNLHFCD_EBAHMLMBBNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKLFNLHFCD_EBAHMLMBBNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x17087560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKLFNLHFCD_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKLFNLHFCD_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0x170875B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKLFNLHFCD_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKLFNLHFCD_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALKLFNLHFCD) == 0x20, "ALKLFNLHFCD size mismatch");
static_assert(offsetof(ALKLFNLHFCD, ENFAMOIAMGL) == 0x10, "ALKLFNLHFCD.ENFAMOIAMGL offset mismatch");
static_assert(offsetof(ALKLFNLHFCD, MFECFKKKNEJ) == 0x18, "ALKLFNLHFCD.MFECFKKKNEJ offset mismatch");
static_assert(offsetof(ALKLFNLHFCD, GJOKKELANBJ) == 0x1C, "ALKLFNLHFCD.GJOKKELANBJ offset mismatch");
UNITYSDK_DIAG_POP
