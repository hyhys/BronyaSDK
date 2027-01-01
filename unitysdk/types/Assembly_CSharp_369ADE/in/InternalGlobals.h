#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_INTERNALGLOBALS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1665EE70)
#define XLUA_INTERNALGLOBALS_CTOR_OFFSET UNITYSDK_OFFSET(0x16668E90)
#define XLUA_INTERNALGLOBALS_INITEXTENSIONMETHODS_00_OFFSET UNITYSDK_OFFSET(0x1665F600)

namespace XLua {
namespace offsets {
struct InternalGlobals_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52222u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_objectTranslatorPool = 0x368C0u;
    static constexpr ::std::uint32_t kStatic_genTryArrayGetPtr = 0x368C8u;
    static constexpr ::std::uint32_t kStatic_supportOp = 0x368D0u;
    static constexpr ::std::uint32_t kStatic_genTryArraySetPtr = 0x368D8u;
    static constexpr ::std::uint32_t kStatic_LazyReflectionWrap = 0x368E0u;
    static constexpr ::std::uint32_t kStatic_strBuff = 0x368E8u;
    static constexpr ::std::uint32_t kStatic_extensionMethodMap = 0x368F0u;
    static constexpr ::std::uint32_t kStatic_LUA_REGISTRYINDEX = 0xCD70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1665EE70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16668E90u;
    static constexpr ::std::uintptr_t kRva_InitExtensionMethods_00 = 0x1665F600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalGlobals_TypeDefinitionIndex = 52222u;
#pragma pack(push, 1)
class InternalGlobals : public ::Il2CppObject {
public:
    using TryArrayGet = ::XLua::InternalGlobals__TryArrayGet;
    using TryArraySet = ::XLua::InternalGlobals__TryArraySet;
    using u_u_GEN_DELEGATE_B00_1D548213 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_1D548213;
    using u_u_GEN_DELEGATE_B00_0ED3EEB9 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0ED3EEB9;
    using u_u_GEN_DELEGATE_B00_CC988D16 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_CC988D16;
    using u_u_GEN_DELEGATE_B00_C4D2B34B = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_C4D2B34B;
    using u_u_GEN_DELEGATE_B00_E2E73A25 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_E2E73A25;
    using u_u_GEN_DELEGATE_B00_3A58AD8C = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_3A58AD8C;
    using u_u_GEN_DELEGATE_B00_B16BF775 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_B16BF775;
    using u_u_GEN_DELEGATE_B00_B52ECA26 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_B52ECA26;
    using u_u_GEN_DELEGATE_B00_8BC29C4D = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_8BC29C4D;
    using u_u_GEN_DELEGATE_B00_FDEA38F0 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_FDEA38F0;
    using u_u_GEN_DELEGATE_B00_A1D05F73 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_A1D05F73;
    using u_u_GEN_DELEGATE_B00_DF972151 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_DF972151;
    using u_u_GEN_DELEGATE_B00_CFCC2618 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_CFCC2618;
    using u_u_GEN_DELEGATE_B00_C0D1C825 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_C0D1C825;
    using u_u_GEN_DELEGATE_B00_DC60749B = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_DC60749B;
    using u_u_GEN_DELEGATE_B00_0C4B9102 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0C4B9102;
    using u_u_GEN_DELEGATE_B00_0F3AE494 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0F3AE494;
    using u_u_GEN_DELEGATE_B00_0643866B = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0643866B;
    using u_u_GEN_DELEGATE_B00_06010D1A = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_06010D1A;
    using u_u_GEN_DELEGATE_B00_EEC7AEE3 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_EEC7AEE3;
    using u_u_GEN_DELEGATE_B00_A8A03793 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_A8A03793;
    using u_u_GEN_DELEGATE_B00_0511F592 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0511F592;
    using u_u_GEN_DELEGATE_B00_FC658D2A = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_FC658D2A;
    using u_u_GEN_DELEGATE_B00_0D9FF826 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0D9FF826;
    using u_u_GEN_DELEGATE_B00_14FB2ADB = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_14FB2ADB;
    using u_u_GEN_DELEGATE_B00_0B82804E = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0B82804E;
    using u_u_GEN_DELEGATE_B00_3043095E = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_3043095E;
    using u_u_GEN_DELEGATE_B00_B46CDB98 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_B46CDB98;
    using u_u_GEN_DELEGATE_B00_B07D395D = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_B07D395D;
    using u_u_GEN_DELEGATE_B00_700696AE = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_700696AE;
    using u_u_GEN_DELEGATE_B00_9AD13FD7 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_9AD13FD7;
    using u_u_GEN_DELEGATE_B00_3C45934C = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_3C45934C;
    using u_u_GEN_DELEGATE_B00_352C8EE2 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_352C8EE2;
    using u_u_GEN_DELEGATE_B00_3CF65C06 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_3CF65C06;
    using u_u_GEN_DELEGATE_B00_5CA05026 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_5CA05026;
    using u_u_GEN_DELEGATE_B00_E769753E = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_E769753E;
    using u_u_GEN_DELEGATE_B00_2A87D4B5 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_2A87D4B5;
    using u_u_GEN_DELEGATE_B00_4C575EA0 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_4C575EA0;
    using u_u_GEN_DELEGATE_B00_F600647E = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_F600647E;
    using u_u_GEN_DELEGATE_B00_644D91A9 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_644D91A9;
    using u_u_GEN_DELEGATE_B00_00A31CB0 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_00A31CB0;
    using u_u_GEN_DELEGATE_B00_E9F59B7A = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_E9F59B7A;
    using u_u_GEN_DELEGATE_B00_A46E62A2 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_A46E62A2;
    using u_u_GEN_DELEGATE_B00_D69F9717 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_D69F9717;
    using u_u_GEN_DELEGATE_B00_B15C5775 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_B15C5775;
    using u_u_GEN_DELEGATE_B00_1F088D16 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_1F088D16;
    using u_u_GEN_DELEGATE_B00_6C099C19 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_6C099C19;
    using u_u_GEN_DELEGATE_B00_3324EF82 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_3324EF82;
    using u_u_GEN_DELEGATE_B00_A0D12523 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_A0D12523;
    using u_u_GEN_DELEGATE_B00_EDD23426 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_EDD23426;
    using u_u_GEN_DELEGATE_B00_6CF319EB = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_6CF319EB;
    using u_u_GEN_DELEGATE_B00_D302EA8C = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_D302EA8C;
    using u_u_GEN_DELEGATE_B00_DED7A505 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_DED7A505;
    using u_u_GEN_DELEGATE_B00_82816AFD = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_82816AFD;
    using u_u_GEN_DELEGATE_B00_F761FC50 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_F761FC50;
    using u_u_GEN_DELEGATE_B00_248B71BF = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_248B71BF;
    using u_u_GEN_DELEGATE_B00_318BA9D5 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_318BA9D5;
    using u_u_GEN_DELEGATE_B00_0B70F9F2 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0B70F9F2;
    using u_u_GEN_DELEGATE_B00_EAB0153C = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_EAB0153C;
    using u_u_GEN_DELEGATE_B00_B7A6923C = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_B7A6923C;
    using u_u_GEN_DELEGATE_B00_67AD3368 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_67AD3368;
    using u_u_GEN_DELEGATE_B00_B6163ACC = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_B6163ACC;
    using u_u_GEN_DELEGATE_B00_8BB18C14 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_8BB18C14;
    using u_u_GEN_DELEGATE_B00_0212CD9E = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0212CD9E;
    using u_u_GEN_DELEGATE_B00_DA5DDCE7 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_DA5DDCE7;
    using u_u_GEN_DELEGATE_B00_5585B5AF = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_5585B5AF;
    using u_u_GEN_DELEGATE_B00_A03B9CD8 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_A03B9CD8;
    using u_u_GEN_DELEGATE_B00_29CD9372 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_29CD9372;
    using u_u_GEN_DELEGATE_B00_39F31A87 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_39F31A87;
    using u_u_GEN_DELEGATE_B00_5BC2A472 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_5BC2A472;
    using u_u_GEN_DELEGATE_B00_056BAA50 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_056BAA50;
    using u_u_GEN_DELEGATE_B00_73B8D77B = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_73B8D77B;
    using u_u_GEN_DELEGATE_B00_251BB48C = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_251BB48C;
    using u_u_GEN_DELEGATE_B00_8A4BC204 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_8A4BC204;
    using u_u_GEN_DELEGATE_B00_F898EF2F = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_F898EF2F;
    using u_u_GEN_DELEGATE_B00_8517BF00 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_8517BF00;
    using u_u_GEN_DELEGATE_B00_FE60CE41 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_FE60CE41;
    using u_u_GEN_DELEGATE_B00_D6B0873F = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_D6B0873F;
    using u_u_GEN_DELEGATE_B00_58BAED12 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_58BAED12;
    using u_u_GEN_DELEGATE_B00_00D6A721 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_00D6A721;
    using u_u_GEN_DELEGATE_B00_4BA68437 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_4BA68437;
    using u_u_GEN_DELEGATE_B00_815D0FBC = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_815D0FBC;
    using u_u_GEN_DELEGATE_B00_2F42A342 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_2F42A342;
    using u_u_GEN_DELEGATE_B00_72FA2C87 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_72FA2C87;
    using u_u_GEN_DELEGATE_B00_313B9F28 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_313B9F28;
    using u_u_GEN_DELEGATE_B00_6097C853 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_6097C853;
    using u_u_GEN_DELEGATE_B00_962C0DEA = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_962C0DEA;
    using u_u_GEN_DELEGATE_B00_0107EF48 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_0107EF48;
    using u_u_GEN_DELEGATE_B00_1514163C = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_1514163C;
    using u_u_GEN_DELEGATE_B00_8B406793 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_8B406793;
    using u_u_GEN_DELEGATE_B00_90661A88 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_90661A88;
    using u_u_GEN_DELEGATE_B00_E96B4D0E = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_E96B4D0E;
    using u_u_GEN_DELEGATE_B00_D3EA5A78 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_D3EA5A78;
    using u_u_GEN_DELEGATE_B00_58A4AF13 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_58A4AF13;
    using u_u_GEN_DELEGATE_B00_380E0436 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_380E0436;
    using u_u_GEN_DELEGATE_B00_C9335A63 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_C9335A63;
    using u_u_GEN_DELEGATE_B00_39AC208A = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_39AC208A;
    using u_u_GEN_DELEGATE_B00_AEE414D2 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_AEE414D2;
    using u_u_GEN_DELEGATE_B00_2DE3A9B7 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_2DE3A9B7;
    using u_u_GEN_DELEGATE_B00_AB7EB2BC = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_AB7EB2BC;
    using u_u_GEN_DELEGATE_B00_DB30746E = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_DB30746E;
    using u_u_GEN_DELEGATE_B00_C0B5C85C = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_C0B5C85C;
    using u_u_GEN_DELEGATE_B00_2465DBEC = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_2465DBEC;
    using u_u_GEN_DELEGATE_B00_5BC9AD62 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_5BC9AD62;
    using u_u_GEN_DELEGATE_B00_814338D6 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_814338D6;
    using u_u_GEN_DELEGATE_B00_DD7BD00F = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_DD7BD00F;
    using u_u_GEN_DELEGATE_B00_6218FB81 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_6218FB81;
    using u_u_GEN_DELEGATE_B00_FFDCA0E7 = ::XLua::InternalGlobals__u_u_GEN_DELEGATE_B00_FFDCA0E7;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::XLua::ObjectTranslatorPool** StaticGet_objectTranslatorPool() noexcept {
        return reinterpret_cast<::XLua::ObjectTranslatorPool**>(::Il2CppClass::GetStaticFieldFromIndex(InternalGlobals_TypeDefinitionIndex, 0x368C0u));
    }
    [[nodiscard]] static ::XLua::InternalGlobals__TryArrayGet** StaticGet_genTryArrayGetPtr() noexcept {
        return reinterpret_cast<::XLua::InternalGlobals__TryArrayGet**>(::Il2CppClass::GetStaticFieldFromIndex(InternalGlobals_TypeDefinitionIndex, 0x368C8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_supportOp() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(InternalGlobals_TypeDefinitionIndex, 0x368D0u));
    }
    [[nodiscard]] static ::XLua::InternalGlobals__TryArraySet** StaticGet_genTryArraySetPtr() noexcept {
        return reinterpret_cast<::XLua::InternalGlobals__TryArraySet**>(::Il2CppClass::GetStaticFieldFromIndex(InternalGlobals_TypeDefinitionIndex, 0x368D8u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet_LazyReflectionWrap() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(InternalGlobals_TypeDefinitionIndex, 0x368E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_strBuff() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(InternalGlobals_TypeDefinitionIndex, 0x368E8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_extensionMethodMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(InternalGlobals_TypeDefinitionIndex, 0x368F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LUA_REGISTRYINDEX() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(InternalGlobals_TypeDefinitionIndex, 0xCD70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1665EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16668E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitExtensionMethods_00 = ::System::Void (*)(::Il2CppDictionary<::System::Type*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_InitExtensionMethods_00 { static constexpr ::std::uintptr_t rva = 0x1665F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitExtensionMethods_00"; using Fn = Fn_InitExtensionMethods_00; };
    static ::System::Void InitExtensionMethods_00(::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_INITEXTENSIONMETHODS_00_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::Type*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_INITEXTENSIONMETHODS_00_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalGlobals) == 0x10, "InternalGlobals size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
