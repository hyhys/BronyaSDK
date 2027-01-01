#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPNPHHIBPEK.h"

#define GFLKBGPGHCC_CTOR_OFFSET UNITYSDK_OFFSET(0x17487BA0)
#define GFLKBGPGHCC_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x17487BB0)
#define GFLKBGPGHCC_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x17487C60)
#define GFLKBGPGHCC_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0x17487D10)
#define GFLKBGPGHCC_KPAOCJEJCNA_OFFSET UNITYSDK_OFFSET(0x17487DC0)
#define GFLKBGPGHCC_CHECKCANSKIP_OFFSET UNITYSDK_OFFSET(0x17488110)

namespace offsets {
struct GFLKBGPGHCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75712u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFFAGJOELCH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17487BA0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x17487BB0u;
    static constexpr int kSlot_DAMDMJJKLON = 14;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x17487C60u;
    static constexpr int kSlot_EPJFIHHDMAK = 17;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0x17487D10u;
    static constexpr int kSlot_FNACALDOOIF = 18;
    static constexpr ::std::uintptr_t kRva_KPAOCJEJCNA = 0x17487DC0u;
    static constexpr int kSlot_KPAOCJEJCNA = 19;
    static constexpr ::std::uintptr_t kRva_CheckCanSkip = 0x17488110u;
    static constexpr int kSlot_CheckCanSkip = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFLKBGPGHCC_TypeDefinitionIndex = 75712u;
#pragma pack(push, 1)
class GFLKBGPGHCC : public ::JPNPHHIBPEK {
public:
    ::Il2CppList<::MDJOFODHIMD*>* GFFAGJOELCH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17487BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::MDJOFODHIMD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKBGPGHCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKBGPGHCC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x17487BB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKBGPGHCC_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKBGPGHCC_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x17487C60u; static constexpr int slot = 17; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKBGPGHCC_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKBGPGHCC_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0x17487D10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKBGPGHCC_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKBGPGHCC_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_KPAOCJEJCNA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPAOCJEJCNA { static constexpr ::std::uintptr_t rva = 0x17487DC0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "KPAOCJEJCNA"; using Fn = Fn_KPAOCJEJCNA; };
    ::System::Void KPAOCJEJCNA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKBGPGHCC_KPAOCJEJCNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKBGPGHCC_KPAOCJEJCNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPAOCJEJCNA(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_CheckCanSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanSkip { static constexpr ::std::uintptr_t rva = 0x17488110u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CheckCanSkip"; using Fn = Fn_CheckCanSkip; };
    ::System::Boolean CheckCanSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKBGPGHCC_CHECKCANSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKBGPGHCC_CHECKCANSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFLKBGPGHCC) == 0x28, "GFLKBGPGHCC size mismatch");
static_assert(offsetof(GFLKBGPGHCC, GFFAGJOELCH) == 0x20, "GFLKBGPGHCC.GFFAGJOELCH offset mismatch");
UNITYSDK_DIAG_POP
