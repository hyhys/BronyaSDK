#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOFNFDFIEJB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD93B70)
#define NOFNFDFIEJB_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCD93BF0)
#define NOFNFDFIEJB_JGDLINNOLJA_OFFSET UNITYSDK_OFFSET(0xCD93DB0)
#define NOFNFDFIEJB_JHMHHCOMJDL_OFFSET UNITYSDK_OFFSET(0xCD93FD0)
#define NOFNFDFIEJB_OOAMMDGFGNG_OFFSET UNITYSDK_OFFSET(0xCD93F50)
#define NOFNFDFIEJB_FKFIIPBOGEN_OFFSET UNITYSDK_OFFSET(0xCD940B0)
#define NOFNFDFIEJB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCD941A0)
#define NOFNFDFIEJB_JLBDKBIEJJE_OFFSET UNITYSDK_OFFSET(0xCD93C80)

namespace offsets {
struct NOFNFDFIEJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82582u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD93B70u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCD93BF0u;
    static constexpr ::std::uintptr_t kRva_JGDLINNOLJA = 0xCD93DB0u;
    static constexpr ::std::uintptr_t kRva_JHMHHCOMJDL = 0xCD93FD0u;
    static constexpr ::std::uintptr_t kRva_OOAMMDGFGNG = 0xCD93F50u;
    static constexpr ::std::uintptr_t kRva_FKFIIPBOGEN = 0xCD940B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCD941A0u;
    static constexpr ::std::uintptr_t kRva_JLBDKBIEJJE = 0xCD93C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOFNFDFIEJB_TypeDefinitionIndex = 82582u;
#pragma pack(push, 1)
class NOFNFDFIEJB : public ::Il2CppObject {
public:
    ::MJCJNOKLLHC* MIPPNCGOJNM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCJNOKLLHC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD93B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCJNOKLLHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFNFDFIEJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCJNOKLLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFNFDFIEJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCD93BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFNFDFIEJB_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFNFDFIEJB_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JGDLINNOLJA = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JGDLINNOLJA { static constexpr ::std::uintptr_t rva = 0xCD93DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDLINNOLJA"; using Fn = Fn_JGDLINNOLJA; };
    ::System::Void JGDLINNOLJA(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFNFDFIEJB_JGDLINNOLJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFNFDFIEJB_JGDLINNOLJA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JHMHHCOMJDL = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_JHMHHCOMJDL { static constexpr ::std::uintptr_t rva = 0xCD93FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMHHCOMJDL"; using Fn = Fn_JHMHHCOMJDL; };
    ::System::Void JHMHHCOMJDL(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFNFDFIEJB_JHMHHCOMJDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFNFDFIEJB_JHMHHCOMJDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOAMMDGFGNG = ::Il2CppList<::AOPFJGOELGI*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OOAMMDGFGNG { static constexpr ::std::uintptr_t rva = 0xCD93F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOAMMDGFGNG"; using Fn = Fn_OOAMMDGFGNG; };
    ::Il2CppList<::AOPFJGOELGI*>* OOAMMDGFGNG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFNFDFIEJB_OOAMMDGFGNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOPFJGOELGI*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFNFDFIEJB_OOAMMDGFGNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKFIIPBOGEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKFIIPBOGEN { static constexpr ::std::uintptr_t rva = 0xCD940B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFIIPBOGEN"; using Fn = Fn_FKFIIPBOGEN; };
    ::System::Void FKFIIPBOGEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFNFDFIEJB_FKFIIPBOGEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFNFDFIEJB_FKFIIPBOGEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCD941A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFNFDFIEJB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFNFDFIEJB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLBDKBIEJJE = ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JLBDKBIEJJE { static constexpr ::std::uintptr_t rva = 0xCD93C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBDKBIEJJE"; using Fn = Fn_JLBDKBIEJJE; };
    static ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* JLBDKBIEJJE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFNFDFIEJB_JLBDKBIEJJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFNFDFIEJB_JLBDKBIEJJE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOFNFDFIEJB) == 0x18, "NOFNFDFIEJB size mismatch");
static_assert(offsetof(NOFNFDFIEJB, MIPPNCGOJNM) == 0x10, "NOFNFDFIEJB.MIPPNCGOJNM offset mismatch");
UNITYSDK_DIAG_POP
