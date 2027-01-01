#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RESOLVEDUMP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC80590)
#define RPG_CUSTOMRP_RESOLVEDUMP_DUMPCPPGFXMEMORY_OFFSET UNITYSDK_OFFSET(0x1EC7E650)
#define RPG_CUSTOMRP_RESOLVEDUMP_DUMPCSGFXMEMORY_OFFSET UNITYSDK_OFFSET(0x1EC7E770)
#define RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1EC7E890)
#define RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET_2 UNITYSDK_OFFSET(0x1EC7FC80)
#define RPG_CUSTOMRP_RESOLVEDUMP_EXTRACTPATH_OFFSET UNITYSDK_OFFSET(0x1EC7EBF0)
#define RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET_3 UNITYSDK_OFFSET(0x1EC7EEE0)
#define RPG_CUSTOMRP_RESOLVEDUMP_SAVETOLOCAL_OFFSET UNITYSDK_OFFSET(0x1EC7FEB0)

namespace RPG::CustomRP {
namespace offsets {
struct ResolveDump_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CppCounter = 0x3570u;
    static constexpr ::std::uint32_t kStatic_m_CsCounter = 0x3574u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC80590u;
    static constexpr ::std::uintptr_t kRva_DumpCppGfxMemory = 0x1EC7E650u;
    static constexpr ::std::uintptr_t kRva_DumpCsGfxMemory = 0x1EC7E770u;
    static constexpr ::std::uintptr_t kRva_Resolve = 0x1EC7E890u;
    static constexpr ::std::uintptr_t kRva_Resolve_2 = 0x1EC7FC80u;
    static constexpr ::std::uintptr_t kRva_m_ExtractPath = 0x1EC7EBF0u;
    static constexpr ::std::uintptr_t kRva_m_Resolve = 0x1EC7EEE0u;
    static constexpr ::std::uintptr_t kRva_m_SaveToLocal = 0x1EC7FEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResolveDump_TypeDefinitionIndex = 39333u;
#pragma pack(push, 1)
class ResolveDump : public ::Il2CppObject {
public:
    using Tex = ::RPG::CustomRP::ResolveDump__Tex;
    using u_u_c = ::RPG::CustomRP::ResolveDump__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_CppCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ResolveDump_TypeDefinitionIndex, 0x3570u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CsCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ResolveDump_TypeDefinitionIndex, 0x3574u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC80590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DumpCppGfxMemory = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DumpCppGfxMemory { static constexpr ::std::uintptr_t rva = 0x1EC7E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpCppGfxMemory"; using Fn = Fn_DumpCppGfxMemory; };
    static ::System::Void DumpCppGfxMemory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_DUMPCPPGFXMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_DUMPCPPGFXMEMORY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DumpCsGfxMemory = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DumpCsGfxMemory { static constexpr ::std::uintptr_t rva = 0x1EC7E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpCsGfxMemory"; using Fn = Fn_DumpCsGfxMemory; };
    static ::System::Void DumpCsGfxMemory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_DUMPCSGFXMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_DUMPCSGFXMEMORY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Resolve = ::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Resolve { static constexpr ::std::uintptr_t rva = 0x1EC7E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve; };
    static ::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* Resolve(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Resolve_2 = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Resolve_2 { static constexpr ::std::uintptr_t rva = 0x1EC7FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve_2; };
    static ::System::Void Resolve_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ExtractPath = ::System::Void (*)(::Il2CppArray<::System::IO::FileInfo*>*, ::System::Int32, ::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_m_ExtractPath { static constexpr ::std::uintptr_t rva = 0x1EC7EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExtractPath"; using Fn = Fn_m_ExtractPath; };
    static ::System::Void m_ExtractPath(::Il2CppArray<::System::IO::FileInfo*>* a1, ::System::Int32 a2, ::System::String* a3, ::System::String** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_EXTRACTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::IO::FileInfo*>*, ::System::Int32, ::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_EXTRACTPATH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_Resolve = ::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* (*)(::System::Boolean, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Resolve { static constexpr ::std::uintptr_t rva = 0x1EC7EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Resolve"; using Fn = Fn_m_Resolve; };
    static ::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* m_Resolve(::System::Boolean a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* (*)(::System::Boolean, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_RESOLVE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SaveToLocal = ::System::Void (*)(::System::String*, ::System::Single, ::System::Single, ::System::Single, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>*, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>*, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>*, const ::MethodInfo*);
    struct Hook_m_SaveToLocal { static constexpr ::std::uintptr_t rva = 0x1EC7FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveToLocal"; using Fn = Fn_m_SaveToLocal; };
    static ::System::Void m_SaveToLocal(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>* a5, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>* a6, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RESOLVEDUMP_SAVETOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, ::System::Single, ::System::Single, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>*, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>*, ::Il2CppList<::RPG::CustomRP::ResolveDump__Tex>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RESOLVEDUMP_SAVETOLOCAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResolveDump) == 0x10, "ResolveDump size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
