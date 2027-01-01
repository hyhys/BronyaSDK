#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALDMDBEKHPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5036E0)
#define ALDMDBEKHPL_GET_TRAITMINCHIPCOUNT_OFFSET UNITYSDK_OFFSET(0x1E5036C0)
#define ALDMDBEKHPL_SET_TRAITMINCHIPCOUNT_OFFSET UNITYSDK_OFFSET(0x1E5036D0)
#define ALDMDBEKHPL_HJNELDDMENH_OFFSET UNITYSDK_OFFSET(0x1E5036F0)
#define ALDMDBEKHPL_BMBJBBJBAHF_OFFSET UNITYSDK_OFFSET(0x1E502FD0)

namespace offsets {
struct ALDMDBEKHPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43359u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPBLFACBADF = 0x10u;
    static constexpr ::std::size_t kField_m_TraitMinChipCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5036E0u;
    static constexpr ::std::uintptr_t kRva_get_TraitMinChipCount = 0x1E5036C0u;
    static constexpr ::std::uintptr_t kRva_set_TraitMinChipCount = 0x1E5036D0u;
    static constexpr ::std::uintptr_t kRva_HJNELDDMENH = 0x1E5036F0u;
    static constexpr ::std::uintptr_t kRva_BMBJBBJBAHF = 0x1E502FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALDMDBEKHPL_TypeDefinitionIndex = 43359u;
#pragma pack(push, 1)
class ALDMDBEKHPL : public ::Il2CppObject {
public:
    using u_u_c = ::ALDMDBEKHPL__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::ALDMDBEKHPL__u_u_c_u_DisplayClass6_0;
    ::Il2CppObject* NPBLFACBADF; // 0x10
    ::System::Int32 m_TraitMinChipCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5036E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDMDBEKHPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDMDBEKHPL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitMinChipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitMinChipCount { static constexpr ::std::uintptr_t rva = 0x1E5036C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitMinChipCount"; using Fn = Fn_get_TraitMinChipCount; };
    ::System::Int32 get_TraitMinChipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDMDBEKHPL_GET_TRAITMINCHIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDMDBEKHPL_GET_TRAITMINCHIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitMinChipCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TraitMinChipCount { static constexpr ::std::uintptr_t rva = 0x1E5036D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitMinChipCount"; using Fn = Fn_set_TraitMinChipCount; };
    ::System::Void set_TraitMinChipCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDMDBEKHPL_SET_TRAITMINCHIPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDMDBEKHPL_SET_TRAITMINCHIPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJNELDDMENH = ::Il2CppObject* (*)(void*, ::GJBMIABGPFP*, ::FJOADPKDFLC*, const ::MethodInfo*);
    struct Hook_HJNELDDMENH { static constexpr ::std::uintptr_t rva = 0x1E5036F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNELDDMENH"; using Fn = Fn_HJNELDDMENH; };
    ::Il2CppObject* HJNELDDMENH(::GJBMIABGPFP* a1, ::FJOADPKDFLC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDMDBEKHPL_HJNELDDMENH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GJBMIABGPFP*, ::FJOADPKDFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDMDBEKHPL_HJNELDDMENH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMBJBBJBAHF = ::System::Boolean (*)(void*, ::GJBMIABGPFP*, ::FJOADPKDFLC*, const ::MethodInfo*);
    struct Hook_BMBJBBJBAHF { static constexpr ::std::uintptr_t rva = 0x1E502FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMBJBBJBAHF"; using Fn = Fn_BMBJBBJBAHF; };
    ::System::Boolean BMBJBBJBAHF(::GJBMIABGPFP* a1, ::FJOADPKDFLC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDMDBEKHPL_BMBJBBJBAHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GJBMIABGPFP*, ::FJOADPKDFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDMDBEKHPL_BMBJBBJBAHF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALDMDBEKHPL) == 0x20, "ALDMDBEKHPL size mismatch");
static_assert(offsetof(ALDMDBEKHPL, NPBLFACBADF) == 0x10, "ALDMDBEKHPL.NPBLFACBADF offset mismatch");
static_assert(offsetof(ALDMDBEKHPL, m_TraitMinChipCount_k_u_BackingField) == 0x18, "ALDMDBEKHPL.m_TraitMinChipCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
