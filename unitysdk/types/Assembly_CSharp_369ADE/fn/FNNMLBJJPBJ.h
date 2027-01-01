#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNNMLBJJPBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x172F34C0)
#define FNNMLBJJPBJ_GIEGHFKCEIK_OFFSET UNITYSDK_OFFSET(0x172F3480)
#define FNNMLBJJPBJ_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x172F3560)
#define FNNMLBJJPBJ_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0x172F3B30)
#define FNNMLBJJPBJ_BBIMDNBFOCJ_OFFSET UNITYSDK_OFFSET(0x172F3F60)
#define FNNMLBJJPBJ_LHFHPPJCEGA_OFFSET UNITYSDK_OFFSET(0x172F43E0)

namespace offsets {
struct FNNMLBJJPBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58641u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNBJBIHLKIE = 0x10u;
    static constexpr ::std::size_t kField_DNOBPAFNGFM = 0x18u;
    static constexpr ::std::size_t kField_BNPCLOPOJAC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172F34C0u;
    static constexpr ::std::uintptr_t kRva_GIEGHFKCEIK = 0x172F3480u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x172F3560u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0x172F3B30u;
    static constexpr ::std::uintptr_t kRva_BBIMDNBFOCJ = 0x172F3F60u;
    static constexpr ::std::uintptr_t kRva_LHFHPPJCEGA = 0x172F43E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNNMLBJJPBJ_TypeDefinitionIndex = 58641u;
#pragma pack(push, 1)
class FNNMLBJJPBJ : public ::Il2CppObject {
public:
    ::Il2CppObject* MNBJBIHLKIE; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* DNOBPAFNGFM; // 0x18
    ::System::Int32 BNPCLOPOJAC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172F34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNMLBJJPBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNMLBJJPBJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIEGHFKCEIK = ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GIEGHFKCEIK { static constexpr ::std::uintptr_t rva = 0x172F3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIEGHFKCEIK"; using Fn = Fn_GIEGHFKCEIK; };
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* GIEGHFKCEIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNMLBJJPBJ_GIEGHFKCEIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNMLBJJPBJ_GIEGHFKCEIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::FNNMLBJJPBJ*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x172F3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::FNNMLBJJPBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNMLBJJPBJ_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNNMLBJJPBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNMLBJJPBJ_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0x172F3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::System::Void HMPDCLHIPHI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNMLBJJPBJ_HMPDCLHIPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNMLBJJPBJ_HMPDCLHIPHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBIMDNBFOCJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBIMDNBFOCJ { static constexpr ::std::uintptr_t rva = 0x172F3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBIMDNBFOCJ"; using Fn = Fn_BBIMDNBFOCJ; };
    ::System::Void BBIMDNBFOCJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNMLBJJPBJ_BBIMDNBFOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNMLBJJPBJ_BBIMDNBFOCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHFHPPJCEGA = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHFHPPJCEGA { static constexpr ::std::uintptr_t rva = 0x172F43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFHPPJCEGA"; using Fn = Fn_LHFHPPJCEGA; };
    ::System::Void LHFHPPJCEGA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNMLBJJPBJ_LHFHPPJCEGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNMLBJJPBJ_LHFHPPJCEGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNNMLBJJPBJ) == 0x28, "FNNMLBJJPBJ size mismatch");
static_assert(offsetof(FNNMLBJJPBJ, MNBJBIHLKIE) == 0x10, "FNNMLBJJPBJ.MNBJBIHLKIE offset mismatch");
static_assert(offsetof(FNNMLBJJPBJ, DNOBPAFNGFM) == 0x18, "FNNMLBJJPBJ.DNOBPAFNGFM offset mismatch");
static_assert(offsetof(FNNMLBJJPBJ, BNPCLOPOJAC) == 0x20, "FNNMLBJJPBJ.BNPCLOPOJAC offset mismatch");
UNITYSDK_DIAG_POP
