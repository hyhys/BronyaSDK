#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define KFHGFEFAOHN_CTOR_OFFSET UNITYSDK_OFFSET(0xC31C200)
#define KFHGFEFAOHN_GET_POSINDEXS_OFFSET UNITYSDK_OFFSET(0xC31C2A0)
#define KFHGFEFAOHN_SET_POSINDEXS_OFFSET UNITYSDK_OFFSET(0xC31C2B0)
#define KFHGFEFAOHN_KKGOFMBMMAC_OFFSET UNITYSDK_OFFSET(0xC31C2C0)

namespace offsets {
struct KFHGFEFAOHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67793u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PosIndexs_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC31C200u;
    static constexpr ::std::uintptr_t kRva_get_PosIndexs = 0xC31C2A0u;
    static constexpr ::std::uintptr_t kRva_set_PosIndexs = 0xC31C2B0u;
    static constexpr ::std::uintptr_t kRva_KKGOFMBMMAC = 0xC31C2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFHGFEFAOHN_TypeDefinitionIndex = 67793u;
#pragma pack(push, 1)
class KFHGFEFAOHN : public ::RPG::Client::GridFightGameModifier {
public:
    ::Il2CppList<::System::UInt32>* m_PosIndexs_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC31C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHGFEFAOHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHGFEFAOHN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosIndexs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndexs { static constexpr ::std::uintptr_t rva = 0xC31C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosIndexs"; using Fn = Fn_get_PosIndexs; };
    ::Il2CppList<::System::UInt32>* get_PosIndexs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHGFEFAOHN_GET_POSINDEXS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHGFEFAOHN_GET_POSINDEXS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosIndexs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PosIndexs { static constexpr ::std::uintptr_t rva = 0xC31C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosIndexs"; using Fn = Fn_set_PosIndexs; };
    ::System::Void set_PosIndexs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHGFEFAOHN_SET_POSINDEXS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHGFEFAOHN_SET_POSINDEXS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKGOFMBMMAC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KKGOFMBMMAC { static constexpr ::std::uintptr_t rva = 0xC31C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGOFMBMMAC"; using Fn = Fn_KKGOFMBMMAC; };
    ::Il2CppObject* KKGOFMBMMAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHGFEFAOHN_KKGOFMBMMAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHGFEFAOHN_KKGOFMBMMAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFHGFEFAOHN) == 0x30, "KFHGFEFAOHN size mismatch");
static_assert(offsetof(KFHGFEFAOHN, m_PosIndexs_k_u_BackingField) == 0x28, "KFHGFEFAOHN.m_PosIndexs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
