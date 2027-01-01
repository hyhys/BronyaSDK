#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPNCFGCJNJL_CTOR_OFFSET UNITYSDK_OFFSET(0x17353820)
#define FPNCFGCJNJL_NPLMOGNCNLD_OFFSET UNITYSDK_OFFSET(0x173531D0)
#define FPNCFGCJNJL_GHIMCEMDDOA_OFFSET UNITYSDK_OFFSET(0x173532B0)
#define FPNCFGCJNJL_JLBHBIPIDCO_OFFSET UNITYSDK_OFFSET(0x17353900)
#define FPNCFGCJNJL_JLBHBIPIDCO_OFFSET_2 UNITYSDK_OFFSET(0x17353960)

namespace offsets {
struct FPNCFGCJNJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51015u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFEMAJLJHNG = 0x10u;
    static constexpr ::std::size_t kField_AIIKOFMNHII = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17353820u;
    static constexpr ::std::uintptr_t kRva_NPLMOGNCNLD = 0x173531D0u;
    static constexpr ::std::uintptr_t kRva_GHIMCEMDDOA = 0x173532B0u;
    static constexpr ::std::uintptr_t kRva_JLBHBIPIDCO = 0x17353900u;
    static constexpr ::std::uintptr_t kRva_JLBHBIPIDCO_2 = 0x17353960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPNCFGCJNJL_TypeDefinitionIndex = 51015u;
#pragma pack(push, 1)
class FPNCFGCJNJL : public ::Il2CppObject {
public:
    using JNNKHGNIIII = ::FPNCFGCJNJL__JNNKHGNIIII;
    using ProcessorType = ::FPNCFGCJNJL__ProcessorType;
    using u_u_c = ::FPNCFGCJNJL__u_u_c;
    ::Il2CppDictionary<::FPNCFGCJNJL__ProcessorType, ::FPNCFGCJNJL__JNNKHGNIIII*>* JFEMAJLJHNG; // 0x10
    ::Il2CppDictionary<::System::Type*, ::FPNCFGCJNJL__ProcessorType>* AIIKOFMNHII; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17353820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPLMOGNCNLD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NPLMOGNCNLD { static constexpr ::std::uintptr_t rva = 0x173531D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLMOGNCNLD"; using Fn = Fn_NPLMOGNCNLD; };
    ::Il2CppObject* NPLMOGNCNLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_NPLMOGNCNLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_NPLMOGNCNLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHIMCEMDDOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHIMCEMDDOA { static constexpr ::std::uintptr_t rva = 0x173532B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIMCEMDDOA"; using Fn = Fn_GHIMCEMDDOA; };
    ::System::Void GHIMCEMDDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_GHIMCEMDDOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_GHIMCEMDDOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLBHBIPIDCO = ::FPNCFGCJNJL__JNNKHGNIIII* (*)(void*, ::FPNCFGCJNJL__ProcessorType, const ::MethodInfo*);
    struct Hook_JLBHBIPIDCO { static constexpr ::std::uintptr_t rva = 0x17353900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBHBIPIDCO"; using Fn = Fn_JLBHBIPIDCO; };
    ::FPNCFGCJNJL__JNNKHGNIIII* JLBHBIPIDCO(::FPNCFGCJNJL__ProcessorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_JLBHBIPIDCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPNCFGCJNJL__JNNKHGNIIII* (*)(void*, ::FPNCFGCJNJL__ProcessorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_JLBHBIPIDCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLBHBIPIDCO_2 = ::FPNCFGCJNJL__JNNKHGNIIII* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_JLBHBIPIDCO_2 { static constexpr ::std::uintptr_t rva = 0x17353960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBHBIPIDCO"; using Fn = Fn_JLBHBIPIDCO_2; };
    ::FPNCFGCJNJL__JNNKHGNIIII* JLBHBIPIDCO_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_JLBHBIPIDCO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPNCFGCJNJL__JNNKHGNIIII* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_JLBHBIPIDCO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPNCFGCJNJL) == 0x20, "FPNCFGCJNJL size mismatch");
static_assert(offsetof(FPNCFGCJNJL, JFEMAJLJHNG) == 0x10, "FPNCFGCJNJL.JFEMAJLJHNG offset mismatch");
static_assert(offsetof(FPNCFGCJNJL, AIIKOFMNHII) == 0x18, "FPNCFGCJNJL.AIIKOFMNHII offset mismatch");
UNITYSDK_DIAG_POP
