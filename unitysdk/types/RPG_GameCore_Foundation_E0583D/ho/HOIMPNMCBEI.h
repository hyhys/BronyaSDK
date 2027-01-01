#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOIMPNMCBEI_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE6C90)
#define HOIMPNMCBEI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE6CB0)
#define HOIMPNMCBEI_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FE0B6D0)
#define HOIMPNMCBEI_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1FE0B6F0)
#define HOIMPNMCBEI_JGIAAGKKOAN_OFFSET UNITYSDK_OFFSET(0x1FE0B700)
#define HOIMPNMCBEI_HBFKMECBOND_OFFSET UNITYSDK_OFFSET(0x1FE0B710)
#define HOIMPNMCBEI_EJJAGKAIAGK_OFFSET UNITYSDK_OFFSET(0x1FE0B720)
#define HOIMPNMCBEI_IMJBPOJJKDM_OFFSET UNITYSDK_OFFSET(0x1FE0B740)
#define HOIMPNMCBEI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE6CD0)
#define HOIMPNMCBEI_GKDHMJMPOHC_OFFSET UNITYSDK_OFFSET(0x3EE6D50)

namespace offsets {
struct HOIMPNMCBEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6567u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x0u;
    static constexpr ::std::size_t kField_LNCGFNKKHGL = 0x8u;
    static constexpr ::std::size_t kField_GGNLMNGNKAD = 0x10u;
    static constexpr ::std::size_t kField_ADNAIJJLNAN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE6C90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE6CB0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FE0B6D0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1FE0B6F0u;
    static constexpr ::std::uintptr_t kRva_JGIAAGKKOAN = 0x1FE0B700u;
    static constexpr ::std::uintptr_t kRva_HBFKMECBOND = 0x1FE0B710u;
    static constexpr ::std::uintptr_t kRva_EJJAGKAIAGK = 0x1FE0B720u;
    static constexpr ::std::uintptr_t kRva_IMJBPOJJKDM = 0x1FE0B740u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE6CD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GKDHMJMPOHC = 0x3EE6D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOIMPNMCBEI_TypeDefinitionIndex = 6567u;
#pragma pack(push, 1)
struct HOIMPNMCBEI {
    ::System::Boolean MNDFOPKBHKP; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::Il2CppObject* LNCGFNKKHGL; // 0x8
    ::Il2CppObject* GGNLMNGNKAD; // 0x10
    ::System::Int32 ADNAIJJLNAN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::HOIMPNMCBEI (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FE0B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::HOIMPNMCBEI BBNJCKPKPDN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::System::Boolean (*)(::HOIMPNMCBEI*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1FE0B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::System::Boolean BBNJCKPKPDN_2(::HOIMPNMCBEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_BBNJCKPKPDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HOIMPNMCBEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGIAAGKKOAN = ::System::Boolean (*)(::HOIMPNMCBEI*, const ::MethodInfo*);
    struct Hook_JGIAAGKKOAN { static constexpr ::std::uintptr_t rva = 0x1FE0B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGIAAGKKOAN"; using Fn = Fn_JGIAAGKKOAN; };
    static ::System::Boolean JGIAAGKKOAN(::HOIMPNMCBEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_JGIAAGKKOAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HOIMPNMCBEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_JGIAAGKKOAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBFKMECBOND = ::System::Boolean (*)(::HOIMPNMCBEI*, const ::MethodInfo*);
    struct Hook_HBFKMECBOND { static constexpr ::std::uintptr_t rva = 0x1FE0B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFKMECBOND"; using Fn = Fn_HBFKMECBOND; };
    static ::System::Boolean HBFKMECBOND(::HOIMPNMCBEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_HBFKMECBOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HOIMPNMCBEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_HBFKMECBOND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJJAGKAIAGK = ::HOIMPNMCBEI (*)(::HOIMPNMCBEI*, ::HOIMPNMCBEI*, const ::MethodInfo*);
    struct Hook_EJJAGKAIAGK { static constexpr ::std::uintptr_t rva = 0x1FE0B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJAGKAIAGK"; using Fn = Fn_EJJAGKAIAGK; };
    static ::HOIMPNMCBEI EJJAGKAIAGK(::HOIMPNMCBEI* a1, ::HOIMPNMCBEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_EJJAGKAIAGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(::HOIMPNMCBEI*, ::HOIMPNMCBEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_EJJAGKAIAGK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IMJBPOJJKDM = ::HOIMPNMCBEI (*)(::HOIMPNMCBEI*, ::HOIMPNMCBEI*, const ::MethodInfo*);
    struct Hook_IMJBPOJJKDM { static constexpr ::std::uintptr_t rva = 0x1FE0B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJBPOJJKDM"; using Fn = Fn_IMJBPOJJKDM; };
    static ::HOIMPNMCBEI IMJBPOJJKDM(::HOIMPNMCBEI* a1, ::HOIMPNMCBEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_IMJBPOJJKDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(::HOIMPNMCBEI*, ::HOIMPNMCBEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_IMJBPOJJKDM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE6CD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GKDHMJMPOHC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GKDHMJMPOHC { static constexpr ::std::uintptr_t rva = 0x3EE6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKDHMJMPOHC"; using Fn = Fn_GKDHMJMPOHC; };
    ::System::String* GKDHMJMPOHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOIMPNMCBEI_GKDHMJMPOHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOIMPNMCBEI_GKDHMJMPOHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOIMPNMCBEI) == 0x20, "HOIMPNMCBEI size mismatch");
static_assert(offsetof(HOIMPNMCBEI, MNDFOPKBHKP) == 0x0, "HOIMPNMCBEI.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(HOIMPNMCBEI, LNCGFNKKHGL) == 0x8, "HOIMPNMCBEI.LNCGFNKKHGL offset mismatch");
static_assert(offsetof(HOIMPNMCBEI, GGNLMNGNKAD) == 0x10, "HOIMPNMCBEI.GGNLMNGNKAD offset mismatch");
static_assert(offsetof(HOIMPNMCBEI, ADNAIJJLNAN) == 0x18, "HOIMPNMCBEI.ADNAIJJLNAN offset mismatch");
UNITYSDK_DIAG_POP
