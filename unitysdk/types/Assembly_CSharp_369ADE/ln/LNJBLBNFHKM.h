#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNJBLBNFHKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC7B0EF0)
#define LNJBLBNFHKM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7B0710)
#define LNJBLBNFHKM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC7B0750)
#define LNJBLBNFHKM_IOOANKBKEJI_OFFSET UNITYSDK_OFFSET(0xC7B07E0)
#define LNJBLBNFHKM_ABPIBOIOGAL_OFFSET UNITYSDK_OFFSET(0xC7B0950)
#define LNJBLBNFHKM_PKHFPLBIEOO_OFFSET UNITYSDK_OFFSET(0xC7B0A40)
#define LNJBLBNFHKM_CGHBELIKMGJ_OFFSET UNITYSDK_OFFSET(0xC7B0A90)
#define LNJBLBNFHKM_EBNGGNNDGPM_OFFSET UNITYSDK_OFFSET(0xC7B08A0)

namespace offsets {
struct LNJBLBNFHKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55933u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKMGKHNGJHB = 0x10u;
    static constexpr ::std::size_t kField_CPPNFCBEJLK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7B0EF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7B0710u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC7B0750u;
    static constexpr ::std::uintptr_t kRva_IOOANKBKEJI = 0xC7B07E0u;
    static constexpr ::std::uintptr_t kRva_ABPIBOIOGAL = 0xC7B0950u;
    static constexpr ::std::uintptr_t kRva_PKHFPLBIEOO = 0xC7B0A40u;
    static constexpr ::std::uintptr_t kRva_CGHBELIKMGJ = 0xC7B0A90u;
    static constexpr ::std::uintptr_t kRva_EBNGGNNDGPM = 0xC7B08A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNJBLBNFHKM_TypeDefinitionIndex = 55933u;
#pragma pack(push, 1)
class LNJBLBNFHKM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* IKMGKHNGJHB; // 0x10
    ::System::UInt32 CPPNFCBEJLK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7B0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJBLBNFHKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJBLBNFHKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7B0710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJBLBNFHKM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJBLBNFHKM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC7B0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJBLBNFHKM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJBLBNFHKM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOOANKBKEJI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOOANKBKEJI { static constexpr ::std::uintptr_t rva = 0xC7B07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOOANKBKEJI"; using Fn = Fn_IOOANKBKEJI; };
    ::System::Void IOOANKBKEJI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJBLBNFHKM_IOOANKBKEJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJBLBNFHKM_IOOANKBKEJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABPIBOIOGAL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ABPIBOIOGAL { static constexpr ::std::uintptr_t rva = 0xC7B0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPIBOIOGAL"; using Fn = Fn_ABPIBOIOGAL; };
    ::System::Void ABPIBOIOGAL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJBLBNFHKM_ABPIBOIOGAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJBLBNFHKM_ABPIBOIOGAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKHFPLBIEOO = ::System::Boolean (*)(void*, ::RPG::GameCore::AIStatus, const ::MethodInfo*);
    struct Hook_PKHFPLBIEOO { static constexpr ::std::uintptr_t rva = 0xC7B0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHFPLBIEOO"; using Fn = Fn_PKHFPLBIEOO; };
    ::System::Boolean PKHFPLBIEOO(::RPG::GameCore::AIStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJBLBNFHKM_PKHFPLBIEOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AIStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJBLBNFHKM_PKHFPLBIEOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGHBELIKMGJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CGHBELIKMGJ { static constexpr ::std::uintptr_t rva = 0xC7B0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGHBELIKMGJ"; using Fn = Fn_CGHBELIKMGJ; };
    ::System::String* CGHBELIKMGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJBLBNFHKM_CGHBELIKMGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJBLBNFHKM_CGHBELIKMGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBNGGNNDGPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBNGGNNDGPM { static constexpr ::std::uintptr_t rva = 0xC7B08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBNGGNNDGPM"; using Fn = Fn_EBNGGNNDGPM; };
    ::System::Void EBNGGNNDGPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJBLBNFHKM_EBNGGNNDGPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJBLBNFHKM_EBNGGNNDGPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNJBLBNFHKM) == 0x20, "LNJBLBNFHKM size mismatch");
static_assert(offsetof(LNJBLBNFHKM, IKMGKHNGJHB) == 0x10, "LNJBLBNFHKM.IKMGKHNGJHB offset mismatch");
static_assert(offsetof(LNJBLBNFHKM, CPPNFCBEJLK) == 0x18, "LNJBLBNFHKM.CPPNFCBEJLK offset mismatch");
UNITYSDK_DIAG_POP
