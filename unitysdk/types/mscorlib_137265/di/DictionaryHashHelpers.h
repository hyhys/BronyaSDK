#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_GENERIC_DICTIONARYHASHHELPERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E088830)
#define SYSTEM_COLLECTIONS_GENERIC_DICTIONARYHASHHELPERS_GET_SERIALIZATIONINFOTABLE_OFFSET UNITYSDK_OFFSET(0x1E0887D0)

namespace System::Collections::Generic {
namespace offsets {
struct DictionaryHashHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_SerializationInfoTable_k_u_BackingField = 0x8300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E088830u;
    static constexpr ::std::uintptr_t kRva_get_SerializationInfoTable = 0x1E0887D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DictionaryHashHelpers_TypeDefinitionIndex = 1542u;
#pragma pack(push, 1)
class DictionaryHashHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_SerializationInfoTable_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DictionaryHashHelpers_TypeDefinitionIndex, 0x8300u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E088830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_DICTIONARYHASHHELPERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_DICTIONARYHASHHELPERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_SerializationInfoTable = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_SerializationInfoTable { static constexpr ::std::uintptr_t rva = 0x1E0887D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerializationInfoTable"; using Fn = Fn_get_SerializationInfoTable; };
    static ::Il2CppObject* get_SerializationInfoTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_DICTIONARYHASHHELPERS_GET_SERIALIZATIONINFOTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_DICTIONARYHASHHELPERS_GET_SERIALIZATIONINFOTABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DictionaryHashHelpers) == 0x10, "DictionaryHashHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Generic
