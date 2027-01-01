#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_BSON_BSONBINARYWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E33C220)
#define NEWTONSOFT_JSON_BSON_BSONBINARYWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E33C190)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonBinaryWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__writer = 0x10u;
    static constexpr ::std::uint32_t kStatic_Encoding = 0x29F80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E33C220u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E33C190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonBinaryWriter_TypeDefinitionIndex = 9984u;
#pragma pack(push, 1)
class BsonBinaryWriter : public ::Il2CppObject {
public:
    ::System::IO::BinaryWriter* _writer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_Encoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(BsonBinaryWriter_TypeDefinitionIndex, 0x29F80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E33C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONBINARYWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONBINARYWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E33C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONBINARYWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONBINARYWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonBinaryWriter) == 0x18, "BsonBinaryWriter size mismatch");
static_assert(offsetof(BsonBinaryWriter, _writer) == 0x10, "BsonBinaryWriter._writer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
