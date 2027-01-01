#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mh/MHALMEEDBAO.h"

#define PKEJBHFMHCB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4040F0)
#define PKEJBHFMHCB_GET_REPEATCOUNT_OFFSET UNITYSDK_OFFSET(0xD403BC0)
#define PKEJBHFMHCB_SET_REPEATCOUNT_OFFSET UNITYSDK_OFFSET(0xD403BD0)
#define PKEJBHFMHCB_DLPJABADHDE_OFFSET UNITYSDK_OFFSET(0xD403BE0)
#define PKEJBHFMHCB_NODPBIKOJCF_OFFSET UNITYSDK_OFFSET(0xD403E40)

namespace offsets {
struct PKEJBHFMHCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81934u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKLAOBHMFHN = 0x10u;
    static constexpr ::std::size_t kField_PEDAMHCDJGF = 0x18u;
    static constexpr ::std::size_t kField_m_RepeatCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4040F0u;
    static constexpr ::std::uintptr_t kRva_get_RepeatCount = 0xD403BC0u;
    static constexpr ::std::uintptr_t kRva_set_RepeatCount = 0xD403BD0u;
    static constexpr ::std::uintptr_t kRva_DLPJABADHDE = 0xD403BE0u;
    static constexpr ::std::uintptr_t kRva_NODPBIKOJCF = 0xD403E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKEJBHFMHCB_TypeDefinitionIndex = 81934u;
#pragma pack(push, 1)
class PKEJBHFMHCB : public ::MHALMEEDBAO {
public:
    ::Il2CppList<::HBLDGJCDJPF*>* JKLAOBHMFHN; // 0x10
    ::Il2CppList<::Il2CppList<::HBLDGJCDJPF*>*>* PEDAMHCDJGF; // 0x18
    ::std::uint8_t m_RepeatCount_k_u_BackingField[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4040F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEJBHFMHCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEJBHFMHCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RepeatCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RepeatCount { static constexpr ::std::uintptr_t rva = 0xD403BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RepeatCount"; using Fn = Fn_get_RepeatCount; };
    ::Il2CppObject* get_RepeatCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEJBHFMHCB_GET_REPEATCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEJBHFMHCB_GET_REPEATCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RepeatCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RepeatCount { static constexpr ::std::uintptr_t rva = 0xD403BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RepeatCount"; using Fn = Fn_set_RepeatCount; };
    ::System::Void set_RepeatCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEJBHFMHCB_SET_REPEATCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEJBHFMHCB_SET_REPEATCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLPJABADHDE = ::System::Void (*)(void*, ::HBLDGJCDJPF*, const ::MethodInfo*);
    struct Hook_DLPJABADHDE { static constexpr ::std::uintptr_t rva = 0xD403BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLPJABADHDE"; using Fn = Fn_DLPJABADHDE; };
    ::System::Void DLPJABADHDE(::HBLDGJCDJPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEJBHFMHCB_DLPJABADHDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBLDGJCDJPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEJBHFMHCB_DLPJABADHDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NODPBIKOJCF = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NODPBIKOJCF { static constexpr ::std::uintptr_t rva = 0xD403E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODPBIKOJCF"; using Fn = Fn_NODPBIKOJCF; };
    ::Il2CppObject* NODPBIKOJCF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEJBHFMHCB_NODPBIKOJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEJBHFMHCB_NODPBIKOJCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKEJBHFMHCB) == 0x28, "PKEJBHFMHCB size mismatch");
static_assert(offsetof(PKEJBHFMHCB, JKLAOBHMFHN) == 0x10, "PKEJBHFMHCB.JKLAOBHMFHN offset mismatch");
static_assert(offsetof(PKEJBHFMHCB, PEDAMHCDJGF) == 0x18, "PKEJBHFMHCB.PEDAMHCDJGF offset mismatch");
static_assert(offsetof(PKEJBHFMHCB, m_RepeatCount_k_u_BackingField) == 0x20, "PKEJBHFMHCB.m_RepeatCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
