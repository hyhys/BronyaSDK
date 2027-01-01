#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/ECI.h"

#define ZXING_COMMON_CHARACTERSETECI_CCTOR_OFFSET UNITYSDK_OFFSET(0x2184B5A0)
#define ZXING_COMMON_CHARACTERSETECI_CTOR_OFFSET UNITYSDK_OFFSET(0x2184C5B0)
#define ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_OFFSET UNITYSDK_OFFSET(0x2184BFD0)
#define ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_OFFSET_2 UNITYSDK_OFFSET(0x2184C260)
#define ZXING_COMMON_CHARACTERSETECI_GETCHARACTERSETECIBYNAME_OFFSET UNITYSDK_OFFSET(0x2184C5D0)

namespace ZXing::Common {
namespace offsets {
struct CharacterSetECI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6993u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_encodingName = 0x18u;
    static constexpr ::std::uint32_t kStatic_VALUE_TO_ECI = 0x315E0u;
    static constexpr ::std::uint32_t kStatic_NAME_TO_ECI = 0x315E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2184B5A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2184C5B0u;
    static constexpr ::std::uintptr_t kRva_addCharacterSet = 0x2184BFD0u;
    static constexpr ::std::uintptr_t kRva_addCharacterSet_2 = 0x2184C260u;
    static constexpr ::std::uintptr_t kRva_getCharacterSetECIByName = 0x2184C5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterSetECI_TypeDefinitionIndex = 6993u;
#pragma pack(push, 1)
class CharacterSetECI : public ::ZXing::Common::ECI {
public:
    ::System::String* encodingName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_VALUE_TO_ECI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterSetECI_TypeDefinitionIndex, 0x315E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_NAME_TO_ECI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterSetECI_TypeDefinitionIndex, 0x315E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2184B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_CHARACTERSETECI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_CHARACTERSETECI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2184C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_CHARACTERSETECI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_CHARACTERSETECI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_addCharacterSet = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_addCharacterSet { static constexpr ::std::uintptr_t rva = 0x2184BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addCharacterSet"; using Fn = Fn_addCharacterSet; };
    static ::System::Void addCharacterSet(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_addCharacterSet_2 = ::System::Void (*)(::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_addCharacterSet_2 { static constexpr ::std::uintptr_t rva = 0x2184C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addCharacterSet"; using Fn = Fn_addCharacterSet_2; };
    static ::System::Void addCharacterSet_2(::System::Int32 a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_getCharacterSetECIByName = ::ZXing::Common::CharacterSetECI* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_getCharacterSetECIByName { static constexpr ::std::uintptr_t rva = 0x2184C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCharacterSetECIByName"; using Fn = Fn_getCharacterSetECIByName; };
    static ::ZXing::Common::CharacterSetECI* getCharacterSetECIByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_CHARACTERSETECI_GETCHARACTERSETECIBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::CharacterSetECI* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_CHARACTERSETECI_GETCHARACTERSETECIBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterSetECI) == 0x20, "CharacterSetECI size mismatch");
static_assert(offsetof(CharacterSetECI, encodingName) == 0x18, "CharacterSetECI.encodingName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Common
