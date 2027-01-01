#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKMPIOCHLNN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC13A430)
#define JKMPIOCHLNN_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xC139B20)
#define JKMPIOCHLNN_BBCLHMBBDDA_OFFSET UNITYSDK_OFFSET(0xC139CB0)
#define JKMPIOCHLNN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC139E80)
#define JKMPIOCHLNN_FOOMGMGEJBN_OFFSET UNITYSDK_OFFSET(0xC13A270)
#define JKMPIOCHLNN_NKBDPMEPDHK_OFFSET UNITYSDK_OFFSET(0xC13A2D0)
#define JKMPIOCHLNN_KKJABIJMMNG_OFFSET UNITYSDK_OFFSET(0xC13A320)
#define JKMPIOCHLNN_JCBKKDMJPHD_OFFSET UNITYSDK_OFFSET(0xC13A370)
#define JKMPIOCHLNN_NDCBHOKPKHG_OFFSET UNITYSDK_OFFSET(0xC139EE0)
#define JKMPIOCHLNN_FKEOIGHNDEP_OFFSET UNITYSDK_OFFSET(0xC13A3C0)

namespace offsets {
struct JKMPIOCHLNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76368u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GHACEDJLKFF = 0x69B0u;
    static constexpr ::std::uint32_t kStatic_CMFBJEAHBLM = 0x69B8u;
    static constexpr ::std::uint32_t kStatic_JPDDKGFEDFB = 0x69C0u;
    static constexpr ::std::uint32_t kStatic_LGLFKGDOMCK = 0x69C8u;
    static constexpr ::std::uint32_t kStatic_MACBJGNIKGE = 0x3970u;
    static constexpr ::std::uint32_t kStatic_CDOGMMJCHPC = 0x3971u;
    static constexpr ::std::uint32_t kStatic_CHJGEKMGMAG = 0x3974u;
    static constexpr ::std::uint32_t kStatic_KCAHMHDHFMI = 0x3978u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC13A430u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xC139B20u;
    static constexpr ::std::uintptr_t kRva_BBCLHMBBDDA = 0xC139CB0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC139E80u;
    static constexpr ::std::uintptr_t kRva_FOOMGMGEJBN = 0xC13A270u;
    static constexpr ::std::uintptr_t kRva_NKBDPMEPDHK = 0xC13A2D0u;
    static constexpr ::std::uintptr_t kRva_KKJABIJMMNG = 0xC13A320u;
    static constexpr ::std::uintptr_t kRva_JCBKKDMJPHD = 0xC13A370u;
    static constexpr ::std::uintptr_t kRva_NDCBHOKPKHG = 0xC139EE0u;
    static constexpr ::std::uintptr_t kRva_FKEOIGHNDEP = 0xC13A3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKMPIOCHLNN_TypeDefinitionIndex = 76368u;
#pragma pack(push, 1)
class JKMPIOCHLNN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::JKMPIOCHLNN__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::JKMPIOCHLNN__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GHACEDJLKFF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKMPIOCHLNN_TypeDefinitionIndex, 0x69B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CMFBJEAHBLM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKMPIOCHLNN_TypeDefinitionIndex, 0x69B8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::Single>** StaticGet_JPDDKGFEDFB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(JKMPIOCHLNN_TypeDefinitionIndex, 0x69C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LGLFKGDOMCK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKMPIOCHLNN_TypeDefinitionIndex, 0x69C8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_MACBJGNIKGE() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JKMPIOCHLNN_TypeDefinitionIndex, 0x3970u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_CDOGMMJCHPC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JKMPIOCHLNN_TypeDefinitionIndex, 0x3971u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CHJGEKMGMAG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JKMPIOCHLNN_TypeDefinitionIndex, 0x3974u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_KCAHMHDHFMI() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(JKMPIOCHLNN_TypeDefinitionIndex, 0x3978u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC13A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::UnityEngine::Events::UnityEvent* (*)(::UnityEngine::UI::Button*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xC139B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    static ::UnityEngine::Events::UnityEvent* JDEKJLHMPLG(::UnityEngine::UI::Button* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_JDEKJLHMPLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityEvent* (*)(::UnityEngine::UI::Button*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_JDEKJLHMPLG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BBCLHMBBDDA = ::System::Void (*)(::UnityEngine::UI::Button*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBCLHMBBDDA { static constexpr ::std::uintptr_t rva = 0xC139CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBCLHMBBDDA"; using Fn = Fn_BBCLHMBBDDA; };
    static ::System::Void BBCLHMBBDDA(::UnityEngine::UI::Button* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_BBCLHMBBDDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Button*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_BBCLHMBBDDA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC139E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    static ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_JLANKNHFKCN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FOOMGMGEJBN = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_FOOMGMGEJBN { static constexpr ::std::uintptr_t rva = 0xC13A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOOMGMGEJBN"; using Fn = Fn_FOOMGMGEJBN; };
    static ::System::Boolean FOOMGMGEJBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_FOOMGMGEJBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_FOOMGMGEJBN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NKBDPMEPDHK = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_NKBDPMEPDHK { static constexpr ::std::uintptr_t rva = 0xC13A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKBDPMEPDHK"; using Fn = Fn_NKBDPMEPDHK; };
    static ::System::Single NKBDPMEPDHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_NKBDPMEPDHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_NKBDPMEPDHK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KKJABIJMMNG = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_KKJABIJMMNG { static constexpr ::std::uintptr_t rva = 0xC13A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKJABIJMMNG"; using Fn = Fn_KKJABIJMMNG; };
    static ::System::Single KKJABIJMMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_KKJABIJMMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_KKJABIJMMNG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JCBKKDMJPHD = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_JCBKKDMJPHD { static constexpr ::std::uintptr_t rva = 0xC13A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCBKKDMJPHD"; using Fn = Fn_JCBKKDMJPHD; };
    static ::System::Single JCBKKDMJPHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_JCBKKDMJPHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_JCBKKDMJPHD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NDCBHOKPKHG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NDCBHOKPKHG { static constexpr ::std::uintptr_t rva = 0xC139EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDCBHOKPKHG"; using Fn = Fn_NDCBHOKPKHG; };
    static ::System::Void NDCBHOKPKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_NDCBHOKPKHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_NDCBHOKPKHG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FKEOIGHNDEP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FKEOIGHNDEP { static constexpr ::std::uintptr_t rva = 0xC13A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEOIGHNDEP"; using Fn = Fn_FKEOIGHNDEP; };
    static ::System::Void FKEOIGHNDEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMPIOCHLNN_FKEOIGHNDEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMPIOCHLNN_FKEOIGHNDEP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKMPIOCHLNN) == 0x10, "JKMPIOCHLNN size mismatch");
UNITYSDK_DIAG_POP
