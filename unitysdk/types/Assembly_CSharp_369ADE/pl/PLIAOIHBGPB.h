#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLIAOIHBGPB_CTOR_OFFSET UNITYSDK_OFFSET(0xD45E540)
#define PLIAOIHBGPB_LGCBBJJIEBB_OFFSET UNITYSDK_OFFSET(0xD45E650)
#define PLIAOIHBGPB_NMGCJCOLCHK_OFFSET UNITYSDK_OFFSET(0xD45E790)

namespace offsets {
struct PLIAOIHBGPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84830u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_GBIKFCJGFEL = 0x18u;
    static constexpr ::std::size_t kField_DAIDALOOHGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45E540u;
    static constexpr ::std::uintptr_t kRva_LGCBBJJIEBB = 0xD45E650u;
    static constexpr int kSlot_LGCBBJJIEBB = 4;
    static constexpr ::std::uintptr_t kRva_NMGCJCOLCHK = 0xD45E790u;
    static constexpr int kSlot_NMGCJCOLCHK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLIAOIHBGPB_TypeDefinitionIndex = 84830u;
#pragma pack(push, 1)
class PLIAOIHBGPB : public ::Il2CppObject {
public:
    ::DOHFBIFFIBK* CEFLLELKFOP; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::DMIIBJINHNI*>* GBIKFCJGFEL; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::PBHJHNFMFDH*>* DAIDALOOHGB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DOHFBIFFIBK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DOHFBIFFIBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIAOIHBGPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOHFBIFFIBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIAOIHBGPB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGCBBJJIEBB = ::DMIIBJINHNI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LGCBBJJIEBB { static constexpr ::std::uintptr_t rva = 0xD45E650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LGCBBJJIEBB"; using Fn = Fn_LGCBBJJIEBB; };
    ::DMIIBJINHNI* LGCBBJJIEBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIAOIHBGPB_LGCBBJJIEBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMIIBJINHNI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIAOIHBGPB_LGCBBJJIEBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DMIIBJINHNI* CallVirtual_LGCBBJJIEBB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::DMIIBJINHNI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NMGCJCOLCHK = ::PBHJHNFMFDH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMGCJCOLCHK { static constexpr ::std::uintptr_t rva = 0xD45E790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NMGCJCOLCHK"; using Fn = Fn_NMGCJCOLCHK; };
    ::PBHJHNFMFDH* NMGCJCOLCHK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIAOIHBGPB_NMGCJCOLCHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBHJHNFMFDH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIAOIHBGPB_NMGCJCOLCHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PBHJHNFMFDH* CallVirtual_NMGCJCOLCHK(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::PBHJHNFMFDH*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLIAOIHBGPB) == 0x28, "PLIAOIHBGPB size mismatch");
static_assert(offsetof(PLIAOIHBGPB, CEFLLELKFOP) == 0x10, "PLIAOIHBGPB.CEFLLELKFOP offset mismatch");
static_assert(offsetof(PLIAOIHBGPB, GBIKFCJGFEL) == 0x18, "PLIAOIHBGPB.GBIKFCJGFEL offset mismatch");
static_assert(offsetof(PLIAOIHBGPB, DAIDALOOHGB) == 0x20, "PLIAOIHBGPB.DAIDALOOHGB offset mismatch");
UNITYSDK_DIAG_POP
