#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTRICHTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E7AD0)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5E7AE0)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_2 UNITYSDK_OFFSET(0xE5E7420)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_3 UNITYSDK_OFFSET(0xE5E7600)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_4 UNITYSDK_OFFSET(0xE5E7720)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_5 UNITYSDK_OFFSET(0xE5D20E0)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_6 UNITYSDK_OFFSET(0xE5E7920)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_7 UNITYSDK_OFFSET(0xE5C4D00)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_8 UNITYSDK_OFFSET(0xE5E7840)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_9 UNITYSDK_OFFSET(0xE5E79F0)
#define RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_10 UNITYSDK_OFFSET(0xE5E7530)

namespace RPG::Client {
namespace offsets {
struct GridFightRichText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Compiler = 0x197E0u;
    static constexpr ::std::uint32_t kStatic_m_Parser = 0x197E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E7AD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5E7AE0u;
    static constexpr ::std::uintptr_t kRva_Compile_2 = 0xE5E7420u;
    static constexpr ::std::uintptr_t kRva_Compile_3 = 0xE5E7600u;
    static constexpr ::std::uintptr_t kRva_Compile_4 = 0xE5E7720u;
    static constexpr ::std::uintptr_t kRva_Compile_5 = 0xE5D20E0u;
    static constexpr ::std::uintptr_t kRva_Compile_6 = 0xE5E7920u;
    static constexpr ::std::uintptr_t kRva_Compile_7 = 0xE5C4D00u;
    static constexpr ::std::uintptr_t kRva_Compile_8 = 0xE5E7840u;
    static constexpr ::std::uintptr_t kRva_Compile_9 = 0xE5E79F0u;
    static constexpr ::std::uintptr_t kRva_Compile_10 = 0xE5E7530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRichText_TypeDefinitionIndex = 68268u;
#pragma pack(push, 1)
class GridFightRichText : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NCFDMBOBAGN** StaticGet_m_Compiler() noexcept {
        return reinterpret_cast<::NCFDMBOBAGN**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRichText_TypeDefinitionIndex, 0x197E0u));
    }
    [[nodiscard]] static ::GMEDAMAOAIN** StaticGet_m_Parser() noexcept {
        return reinterpret_cast<::GMEDAMAOAIN**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRichText_TypeDefinitionIndex, 0x197E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5E7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compile_2 = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_Compile_2 { static constexpr ::std::uintptr_t rva = 0xE5E7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_2; };
    static ::System::String* Compile_2(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compile_3 = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*);
    struct Hook_Compile_3 { static constexpr ::std::uintptr_t rva = 0xE5E7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_3; };
    static ::System::String* Compile_3(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, ::RPG::Client::GridFightRichTextNodeCompiler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Compile_4 = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compile_4 { static constexpr ::std::uintptr_t rva = 0xE5E7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_4; };
    static ::System::String* Compile_4(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Compile_5 = ::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppArray<::RPG::Client::GridFightRichTextNodeCompiler*>*, const ::MethodInfo*);
    struct Hook_Compile_5 { static constexpr ::std::uintptr_t rva = 0xE5D20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_5; };
    static ::System::String* Compile_5(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, ::Il2CppArray<::RPG::Client::GridFightRichTextNodeCompiler*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppArray<::RPG::Client::GridFightRichTextNodeCompiler*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Compile_6 = ::System::String* (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_Compile_6 { static constexpr ::std::uintptr_t rva = 0xE5E7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_6; };
    static ::System::String* Compile_6(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compile_7 = ::System::String* (*)(::System::String*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*);
    struct Hook_Compile_7 { static constexpr ::std::uintptr_t rva = 0xE5C4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_7; };
    static ::System::String* Compile_7(::System::String* a1, ::RPG::Client::GridFightRichTextNodeCompiler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compile_8 = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compile_8 { static constexpr ::std::uintptr_t rva = 0xE5E7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_8; };
    static ::System::String* Compile_8(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compile_9 = ::System::String* (*)(::System::String*, ::Il2CppArray<::RPG::Client::GridFightRichTextNodeCompiler*>*, const ::MethodInfo*);
    struct Hook_Compile_9 { static constexpr ::std::uintptr_t rva = 0xE5E79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_9; };
    static ::System::String* Compile_9(::System::String* a1, ::Il2CppArray<::RPG::Client::GridFightRichTextNodeCompiler*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::RPG::Client::GridFightRichTextNodeCompiler*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_9);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compile_10 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Compile_10 { static constexpr ::std::uintptr_t rva = 0xE5E7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_10; };
    static ::System::String* Compile_10(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTRICHTEXT_COMPILE_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRichText) == 0x10, "GridFightRichText size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
