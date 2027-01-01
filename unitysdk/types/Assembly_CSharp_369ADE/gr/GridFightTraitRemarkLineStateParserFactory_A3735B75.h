#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE68C530)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE68C570)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_0_OFFSET UNITYSDK_OFFSET(0xE68C580)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_1_OFFSET UNITYSDK_OFFSET(0xE68C640)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_2_OFFSET UNITYSDK_OFFSET(0xE68C700)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_3_OFFSET UNITYSDK_OFFSET(0xE68C770)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_4_OFFSET UNITYSDK_OFFSET(0xE68C7E0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_5_OFFSET UNITYSDK_OFFSET(0xE68C820)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_6_OFFSET UNITYSDK_OFFSET(0xE68C890)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_7_OFFSET UNITYSDK_OFFSET(0xE68C900)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_8_OFFSET UNITYSDK_OFFSET(0xE68C970)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_9_OFFSET UNITYSDK_OFFSET(0xE68C9E0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_10_OFFSET UNITYSDK_OFFSET(0xE68CA40)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_11_OFFSET UNITYSDK_OFFSET(0xE68CAA0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_12_OFFSET UNITYSDK_OFFSET(0xE68CB00)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineStateParserFactory__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x230E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE68C530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE68C570u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_0 = 0xE68C580u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_1 = 0xE68C640u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_2 = 0xE68C700u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_3 = 0xE68C770u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_4 = 0xE68C7E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_5 = 0xE68C820u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_6 = 0xE68C890u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_7 = 0xE68C900u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_8 = 0xE68C970u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_9 = 0xE68C9E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_10 = 0xE68CA40u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_11 = 0xE68CAA0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_2_12 = 0xE68CB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineStateParserFactory__u_u_c_TypeDefinitionIndex = 68601u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineStateParserFactory__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightTraitRemarkLineStateParserFactory__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitRemarkLineStateParserFactory__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitRemarkLineStateParserFactory__u_u_c_TypeDefinitionIndex, 0x230E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE68C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE68C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_0 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE68C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_0"; using Fn = Fn_u_u_cctor_b_u_2_0; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_0(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_1 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xE68C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_1"; using Fn = Fn_u_u_cctor_b_u_2_1; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_1(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_2 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xE68C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_2"; using Fn = Fn_u_u_cctor_b_u_2_2; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_2(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_3 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xE68C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_3"; using Fn = Fn_u_u_cctor_b_u_2_3; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_3(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_4 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_4 { static constexpr ::std::uintptr_t rva = 0xE68C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_4"; using Fn = Fn_u_u_cctor_b_u_2_4; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_4(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_4_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_5 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_5 { static constexpr ::std::uintptr_t rva = 0xE68C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_5"; using Fn = Fn_u_u_cctor_b_u_2_5; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_5(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_6 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_6 { static constexpr ::std::uintptr_t rva = 0xE68C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_6"; using Fn = Fn_u_u_cctor_b_u_2_6; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_6(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_6_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_7 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_7 { static constexpr ::std::uintptr_t rva = 0xE68C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_7"; using Fn = Fn_u_u_cctor_b_u_2_7; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_7(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_7_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_8 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_8 { static constexpr ::std::uintptr_t rva = 0xE68C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_8"; using Fn = Fn_u_u_cctor_b_u_2_8; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_8(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_8_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_9 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_9 { static constexpr ::std::uintptr_t rva = 0xE68C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_9"; using Fn = Fn_u_u_cctor_b_u_2_9; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_9(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_9_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_9_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_10 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_10 { static constexpr ::std::uintptr_t rva = 0xE68CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_10"; using Fn = Fn_u_u_cctor_b_u_2_10; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_10(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_10_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_11 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_11 { static constexpr ::std::uintptr_t rva = 0xE68CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_11"; using Fn = Fn_u_u_cctor_b_u_2_11; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_11(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_11_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_11_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_2_12 = ::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_2_12 { static constexpr ::std::uintptr_t rva = 0xE68CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__2_12"; using Fn = Fn_u_u_cctor_b_u_2_12; };
    ::RPG::Client::IGridFightTraitRemarkLineStateParser* u_u_cctor_b_u_2_12(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_12_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitRemarkLineStateParser* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINESTATEPARSERFACTORY_U_U_C_CCTOR_B_2_12_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineStateParserFactory__u_u_c) == 0x10, "GridFightTraitRemarkLineStateParserFactory__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
