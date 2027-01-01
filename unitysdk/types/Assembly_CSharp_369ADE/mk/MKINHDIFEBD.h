#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PADIOAPBPLC.h"

#define MKINHDIFEBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E3960)
#define MKINHDIFEBD_COMPARE_OFFSET UNITYSDK_OFFSET(0xC9E3980)
#define MKINHDIFEBD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9E3A50)

namespace offsets {
struct MKINHDIFEBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81757u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E3960u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xC9E3980u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9E3A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKINHDIFEBD_TypeDefinitionIndex = 81757u;
#pragma pack(push, 1)
class MKINHDIFEBD : public ::PADIOAPBPLC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelEntityComparerBase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelEntityComparerBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINHDIFEBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelEntityComparerBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINHDIFEBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xC9E3980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINHDIFEBD_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINHDIFEBD_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_BPLPBPMEODA = ::MKINHDIFEBD* (*)(::RPG::GameCore::ChimeraDuelEntityComparerBase*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9E3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MKINHDIFEBD* BPLPBPMEODA(::RPG::GameCore::ChimeraDuelEntityComparerBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINHDIFEBD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKINHDIFEBD* (*)(::RPG::GameCore::ChimeraDuelEntityComparerBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINHDIFEBD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKINHDIFEBD) == 0x18, "MKINHDIFEBD size mismatch");
UNITYSDK_DIAG_POP
