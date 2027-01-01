#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"

#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_M_UPPERGOODPARAMCOLORPOSTPROCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE6207E0)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_M_UPPERGOODPARAMCOLORPOSTPROCESSOR_POSTPROCESS_OFFSET UNITYSDK_OFFSET(0xE6207F0)

namespace RPG::Client {
namespace offsets {
struct GridFightShopSpecialGood__m_UpperGoodParamColorPostProcessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68142u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LowerParams = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6207E0u;
    static constexpr ::std::uintptr_t kRva_PostProcess = 0xE6207F0u;
    static constexpr int kSlot_PostProcess = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopSpecialGood__m_UpperGoodParamColorPostProcessor_TypeDefinitionIndex = 68142u;
#pragma pack(push, 1)
class GridFightShopSpecialGood__m_UpperGoodParamColorPostProcessor : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_LowerParams; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6207E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_M_UPPERGOODPARAMCOLORPOSTPROCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_M_UPPERGOODPARAMCOLORPOSTPROCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostProcess = ::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_PostProcess { static constexpr ::std::uintptr_t rva = 0xE6207F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PostProcess"; using Fn = Fn_PostProcess; };
    ::System::String* PostProcess(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_M_UPPERGOODPARAMCOLORPOSTPROCESSOR_POSTPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_M_UPPERGOODPARAMCOLORPOSTPROCESSOR_POSTPROCESS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_PostProcess(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopSpecialGood__m_UpperGoodParamColorPostProcessor) == 0x18, "GridFightShopSpecialGood__m_UpperGoodParamColorPostProcessor size mismatch");
static_assert(offsetof(GridFightShopSpecialGood__m_UpperGoodParamColorPostProcessor, m_LowerParams) == 0x10, "GridFightShopSpecialGood__m_UpperGoodParamColorPostProcessor.m_LowerParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
