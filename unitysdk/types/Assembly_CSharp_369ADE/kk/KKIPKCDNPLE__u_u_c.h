#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKIPKCDNPLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC417CF0)
#define KKIPKCDNPLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC417D30)
#define KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_0_OFFSET UNITYSDK_OFFSET(0xC417D40)
#define KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_1_OFFSET UNITYSDK_OFFSET(0xC417D50)
#define KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_2_OFFSET UNITYSDK_OFFSET(0xC417D80)

namespace offsets {
struct KKIPKCDNPLE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65935u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x3C1C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_2 = 0x3C1C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3C1D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x3C1D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC417CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC417D30u;
    static constexpr ::std::uintptr_t kRva_u_u_CloneAndUpdatePositioning_b_u_15_0 = 0xC417D40u;
    static constexpr ::std::uintptr_t kRva_u_u_CloneAndUpdatePositioning_b_u_15_1 = 0xC417D50u;
    static constexpr ::std::uintptr_t kRva_u_u_CloneAndUpdatePositioning_b_u_15_2 = 0xC417D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKIPKCDNPLE__u_u_c_TypeDefinitionIndex = 65935u;
#pragma pack(push, 1)
class KKIPKCDNPLE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKIPKCDNPLE__u_u_c_TypeDefinitionIndex, 0x3C1C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKIPKCDNPLE__u_u_c_TypeDefinitionIndex, 0x3C1C8u));
    }
    [[nodiscard]] static ::KKIPKCDNPLE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KKIPKCDNPLE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KKIPKCDNPLE__u_u_c_TypeDefinitionIndex, 0x3C1D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKIPKCDNPLE__u_u_c_TypeDefinitionIndex, 0x3C1D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC417CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC417D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CloneAndUpdatePositioning_b_u_15_0 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_u_u_CloneAndUpdatePositioning_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xC417D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CloneAndUpdatePositioning>b__15_0"; using Fn = Fn_u_u_CloneAndUpdatePositioning_b_u_15_0; };
    ::System::Boolean u_u_CloneAndUpdatePositioning_b_u_15_0(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CloneAndUpdatePositioning_b_u_15_1 = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_u_u_CloneAndUpdatePositioning_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xC417D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CloneAndUpdatePositioning>b__15_1"; using Fn = Fn_u_u_CloneAndUpdatePositioning_b_u_15_1; };
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* u_u_CloneAndUpdatePositioning_b_u_15_1(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CloneAndUpdatePositioning_b_u_15_2 = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_u_u_CloneAndUpdatePositioning_b_u_15_2 { static constexpr ::std::uintptr_t rva = 0xC417D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CloneAndUpdatePositioning>b__15_2"; using Fn = Fn_u_u_CloneAndUpdatePositioning_b_u_15_2; };
    ::System::Int32 u_u_CloneAndUpdatePositioning_b_u_15_2(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIPKCDNPLE_U_U_C_CLONEANDUPDATEPOSITIONING_B_15_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKIPKCDNPLE__u_u_c) == 0x10, "KKIPKCDNPLE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
